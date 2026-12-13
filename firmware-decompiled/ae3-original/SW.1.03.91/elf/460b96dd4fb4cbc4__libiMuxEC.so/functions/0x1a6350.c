// 功能：功能未能确认；可见对 imux_log、memcpy 的调用。
// rea decompile_all
// name: CarbitECSDK::imuxUsbDevice::device_handle_data
// address: 0x1a6350
// body: available
// range: 0x1a6350-0x1a68d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a68c0 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a6884) */
/* WARNING: Removing unreachable block (ram,0x001a6734) */
/* WARNING: Removing unreachable block (ram,0x001a6744) */
/* WARNING: Removing unreachable block (ram,0x001a6798) */
/* WARNING: Removing unreachable block (ram,0x001a67cc) */
/* WARNING: Removing unreachable block (ram,0x001a67dc) */
/* CarbitECSDK::imuxUsbDevice::device_handle_data(unsigned char*, unsigned int) */

int __thiscall
CarbitECSDK::imuxUsbDevice::device_handle_data(imuxUsbDevice *this,uchar *param_1,uint param_2)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  int *piVar2;
  imuxTcp *this_00;
  uint uVar3;
  ushort uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  imuxUsbDevice *piVar10;
  imuxUsbDevice *piVar11;
  char *pcVar12;
  uint uVar13;
  imuxUsbDevice *piVar14;
  uint uVar15;
  ulong __n;
  long *plVar16;
  uint local_10;
  uint uStack_c;
  undefined4 local_8;
  
  __n = (ulong)param_2;
  if (0x4000 < param_2) {
    imux_log(6,"Too much data received from USB (%u), file a bug");
    return -1;
  }
  uVar13 = *(uint *)(this + 0x178);
  if (uVar13 == 0) {
    uVar13 = (*(uint *)(param_1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 4) & 0xff00ff) << 8;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    if (param_2 < uVar13) {
      memcpy(*(void **)(this + 0x170),param_1,__n);
      *(uint *)(this + 0x178) = param_2;
      uVar13 = (*(uint *)(param_1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 4) & 0xff00ff) << 8
      ;
      imux_log(3,"Copied mux data to buffer (size: %u), need: %u",param_2,
               uVar13 >> 0x10 | uVar13 << 0x10);
      return 0;
    }
  }
  else {
    if (0xffff < uVar13 + param_2) {
      imux_log(6,"Incoming split packet is too large (%u so far), dropping!");
      *(undefined4 *)(this + 0x178) = 0;
      return -1;
    }
    memcpy((void *)(*(long *)(this + 0x170) + (ulong)uVar13),param_1,(ulong)param_2);
    param_1 = *(uchar **)(this + 0x170);
    uVar13 = param_2 + *(int *)(this + 0x178);
    __n = (ulong)uVar13;
    uVar15 = (*(uint *)((long)param_1 + 4) & 0xff00ff00) >> 8 |
             (*(uint *)((long)param_1 + 4) & 0xff00ff) << 8;
    if (uVar13 != (uVar15 >> 0x10 | uVar15 << 0x10)) {
      *(uint *)(this + 0x178) = uVar13;
      imux_log(3,"Appended mux data to buffer (total size: %u)",uVar13);
      return 0;
    }
    *(undefined4 *)(this + 0x178) = 0;
    imux_log(3,"Gathered mux data from buffer (total size: %u)",uVar13);
    uVar13 = (*(uint *)((long)param_1 + 4) & 0xff00ff00) >> 8 |
             (*(uint *)((long)param_1 + 4) & 0xff00ff) << 8;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
  }
  uVar15 = (uint)__n;
  if (*(int *)(this + 0x168) < 2) {
    if (uVar15 != uVar13) goto LAB_001a67fc;
    iVar9 = 8;
  }
  else {
    if (uVar15 != uVar13) {
LAB_001a67fc:
      imux_log(6,"Incoming packet size mismatch (dev %s, expected %d, got %u)",this + 0x18,uVar13,
               __n);
      return -1;
    }
    iVar9 = 0x10;
    *(ushort *)(this + 0x17c) =
         *(ushort *)((long)param_1 + 0xe) >> 8 | *(ushort *)((long)param_1 + 0xe) << 8;
    uVar13 = (*(uint *)((long)param_1 + 4) & 0xff00ff00) >> 8 |
             (*(uint *)((long)param_1 + 4) & 0xff00ff) << 8;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
  }
  uVar3 = (*(uint *)param_1 & 0xff00ff00) >> 8 | (*(uint *)param_1 & 0xff00ff) << 8;
  imux_log(3,"mhdr->length = %d, proto=%d",uVar13,uVar3 >> 0x10 | uVar3 << 0x10);
  uVar13 = (*(uint *)param_1 & 0xff00ff00) >> 8 | (*(uint *)param_1 & 0xff00ff) << 8;
  uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
  if (uVar13 == 1) {
    iVar9 = device_control_input(this,(uchar *)((long)param_1 + 0x10),uVar15 - iVar9);
    return iVar9 >> 0x1f;
  }
  if (uVar13 == 0) {
    if ((long)iVar9 + 0xcU <= __n) {
      local_10 = (uint)*(undefined8 *)((long)param_1 + (long)iVar9);
      uStack_c = (uint)((ulong)*(undefined8 *)((long)param_1 + (long)iVar9) >> 0x20);
      local_8 = *(undefined4 *)((long)param_1 + (long)iVar9 + 8);
      uVar13 = (local_10 & 0xff00ff00) >> 8 | (local_10 & 0xff00ff) << 8;
      uVar15 = (uStack_c & 0xff00ff00) >> 8 | (uStack_c & 0xff00ff) << 8;
      _local_10 = CONCAT44(uVar15 >> 0x10 | uVar15 << 0x10,uVar13 >> 0x10 | uVar13 << 0x10);
      iVar9 = device_version_input(this,(mux_version_header *)&local_10);
      return -(uint)(iVar9 < 0);
    }
    pcVar12 = "Incoming version packet is too small (%u)";
LAB_001a6894:
    imux_log(6,pcVar12,__n);
    return -1;
  }
  if (uVar13 != 6) {
    imux_log(6,"Incoming packet for device %s has unknown protocol 0x%x)",this + 0x18);
    return 0;
  }
  if (__n < (long)iVar9 + 0x14U) {
    pcVar12 = "Incoming TCP packet is too small (%u)";
    goto LAB_001a6894;
  }
  __mutex = (pthread_mutex_t *)(this + 0x1b8);
  uVar4 = *(ushort *)((long)param_1 + 0x12) >> 8 | *(ushort *)((long)param_1 + 0x12) << 8;
  iVar8 = pthread_mutex_lock(__mutex);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  piVar14 = this + 0x1f0;
  if (*(imuxUsbDevice **)(this + 0x1f8) == (imuxUsbDevice *)0x0) {
    pthread_mutex_unlock(__mutex);
    if ((*(byte *)((long)param_1 + 0x1d) >> 2 & 1) != 0) {
      return 0;
    }
LAB_001a6758:
    plVar16 = (long *)0x0;
  }
  else {
    piVar10 = *(imuxUsbDevice **)(this + 0x1f8);
    do {
      if (*(ushort *)(piVar10 + 0x20) < uVar4) {
        piVar11 = *(imuxUsbDevice **)(piVar10 + 0x18);
      }
      else {
        piVar11 = *(imuxUsbDevice **)(piVar10 + 0x10);
        piVar14 = piVar10;
      }
      piVar10 = piVar11;
    } while (piVar11 != (imuxUsbDevice *)0x0);
    if ((piVar14 == this + 0x1f0) || (uVar4 < *(ushort *)(piVar14 + 0x20))) {
      pthread_mutex_unlock(__mutex);
      if ((*(byte *)((long)param_1 + 0x1d) >> 2 & 1) != 0) {
        return 0;
      }
      goto LAB_001a6758;
    }
    this_00 = *(imuxTcp **)(piVar14 + 0x28);
    plVar16 = *(long **)(piVar14 + 0x30);
    if (plVar16 != (long *)0x0) {
      plVar1 = plVar16 + 1;
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)*plVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    pthread_mutex_unlock(__mutex);
    if (this_00 != (imuxTcp *)0x0) {
                    /* try { // try from 001a64c0 to 001a64c3 has its CatchHandler @ 001a68d4 */
      iVar8 = imuxTcp::handle_input
                        (this_00,(tcphdr *)((long)param_1 + 0x10),(uchar *)((long)param_1 + 0x24),
                         (uVar15 - 0x14) - iVar9);
      iVar9 = 0;
      if (iVar8 < 0) {
        imux_log(6,"failed to handle input on snum=%d device(%d)=%s ",uVar4,
                 *(undefined4 *)(this + 0x14),this + 0x18);
        iVar9 = -1;
      }
      goto LAB_001a64cc;
    }
    if ((*(byte *)((long)param_1 + 0x1d) >> 2 & 1) != 0) {
      iVar9 = 0;
      goto LAB_001a64cc;
    }
  }
                    /* try { // try from 001a6764 to 001a67c3 has its CatchHandler @ 001a68d4 */
  iVar9 = imuxTcp::send_RST(this,(tcphdr *)((long)param_1 + 0x10));
  if (iVar9 == 0) {
                    /* try { // try from 001a6878 to 001a687b has its CatchHandler @ 001a68d4 */
    imux_log(6,"no connection found with snum=%d",uVar4);
    iVar9 = 0;
  }
  else {
    imux_log(6,"[%s]line = %d occur error","device_handle_data",0xfc);
    iVar9 = -1;
  }
LAB_001a64cc:
  if (plVar16 != (long *)0x0) {
    plVar1 = plVar16 + 1;
    do {
      lVar7 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      piVar2 = (int *)((long)plVar16 + 0xc);
      do {
        iVar8 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
  return iVar9;
}

