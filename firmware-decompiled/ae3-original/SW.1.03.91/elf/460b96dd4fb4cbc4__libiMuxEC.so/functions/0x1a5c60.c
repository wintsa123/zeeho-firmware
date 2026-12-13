// 功能：imuxUsbDevice：发送 packet。
// rea decompile_all
// name: CarbitECSDK::imuxUsbDevice::send_packet
// address: 0x1a5c60
// body: available
// range: 0x1a5c60-0x1a5e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a5e30 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::imuxUsbDevice::send_packet(CarbitECSDK::imuxUsbDevice::mux_protocol, void const*,
   unsigned long, tcphdr*) */

undefined8 __thiscall
CarbitECSDK::imuxUsbDevice::send_packet
          (imuxUsbDevice *this,uint param_2,void *param_3,size_t param_4,undefined8 *param_5)

{
  undefined8 *__dest;
  long lVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  ushort uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x180));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  lVar1 = 0x10;
  if (*(int *)(this + 0x168) < 2) {
    lVar1 = 8;
  }
  uVar2 = param_4 + lVar1 + 0x14;
  if (param_5 == (undefined8 *)0x0) {
    uVar2 = param_4 + lVar1;
  }
  if (uVar2 < 0x4001) {
    puVar6 = *(uint **)(this + 0x228);
    if (puVar6 == (uint *)0x0) {
      imux_log(6,"imuxUsbDevice is stopped");
      uVar9 = 0xffffffff;
    }
    else {
      uVar8 = (uint)uVar2;
      uVar3 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      uVar4 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
      *puVar6 = uVar4 >> 0x10 | uVar4 << 0x10;
      puVar6[1] = uVar3 >> 0x10 | uVar3 << 0x10;
      if (1 < *(int *)(this + 0x168)) {
        puVar6[2] = 0xcefaedfe;
        if (param_2 == 2) {
          uVar7 = 0;
          *(undefined4 *)(this + 0x17c) = 0xffff;
        }
        else {
          uVar7 = *(ushort *)(this + 0x17e) >> 8 | *(ushort *)(this + 0x17e) << 8;
        }
        *(ushort *)(puVar6 + 3) = uVar7;
        *(ushort *)((long)puVar6 + 0xe) =
             *(ushort *)(this + 0x17c) >> 8 | *(ushort *)(this + 0x17c) << 8;
        *(short *)(this + 0x17e) = *(short *)(this + 0x17e) + 1;
      }
      __dest = (undefined8 *)(*(long *)(this + 0x228) + lVar1);
      if (param_5 == (undefined8 *)0x0) {
        memcpy(__dest,param_3,param_4);
      }
      else {
        uVar9 = param_5[1];
        *__dest = *param_5;
        __dest[1] = uVar9;
        *(undefined4 *)(__dest + 2) = *(undefined4 *)(param_5 + 2);
        memcpy((void *)(*(long *)(this + 0x228) + lVar1 + 0x14),param_3,param_4);
      }
                    /* try { // try from 001a5d74 to 001a5e23 has its CatchHandler @ 001a5e34 */
      iVar5 = usb_send(*(usb_device **)(this + 0x160),*(uchar **)(this + 0x228),uVar8);
      uVar9 = 0;
      if (iVar5 < 0) {
        imux_log(3,"failed to send packet to usbdevice(%s)",this + 0x18);
        uVar9 = 0xffffffff;
      }
    }
  }
  else {
    imux_log(6,
             "Tried to send packet larger than USB USB_MRU (hdr %zu data %zu total %zu) to device %s"
             ,uVar2,param_4,uVar2,this + 0x18);
    uVar9 = 0xffffffff;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x180));
  return uVar9;
}

