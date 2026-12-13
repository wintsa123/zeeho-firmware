// 功能：imuxTcp：发送 tcp。
// rea decompile_all
// name: CarbitECSDK::imuxTcp::send_tcp
// address: 0x1a4568
// body: available
// range: 0x1a4568-0x1a4637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::imuxTcp::send_tcp(unsigned char) */

int __thiscall CarbitECSDK::imuxTcp::send_tcp(imuxTcp *this,uchar param_1)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ushort local_18;
  ushort local_16;
  uint local_14;
  uint uStack_10;
  undefined8 local_c;
  
  uVar1 = *(uint *)(this + 0x48);
  uVar2 = *(ushort *)(this + 0x5c);
  uVar3 = *(ushort *)(this + 0x5e);
  local_18 = uVar2 >> 8 | uVar2 << 8;
  uVar4 = (*(uint *)(this + 0x3c) & 0xff00ff00) >> 8 | (*(uint *)(this + 0x3c) & 0xff00ff) << 8;
  local_14 = uVar4 >> 0x10 | uVar4 << 0x10;
  local_16 = uVar3 >> 8 | uVar3 << 8;
  uVar4 = (*(uint *)(this + 0x40) & 0xff00ff00) >> 8 | (*(uint *)(this + 0x40) & 0xff00ff) << 8;
  uStack_10 = uVar4 >> 0x10 | uVar4 << 0x10;
  local_c = (ulong)CONCAT22((ushort)(uVar1 >> 0x10) & 0xff | (ushort)((uVar1 >> 8 & 0xff00ff) << 8),
                            CONCAT11(param_1,0x50));
  imux_log(3,
           "[TCP OUT] tcp header packet: sport=%u dport=%u seq=%u ack=%u flags=0x%x window=%u [%u] len=%u"
           ,uVar2,uVar3,local_14,uStack_10,param_1,uVar1,uVar1 >> 8,0);
  iVar5 = imuxUsbDevice::send_packet(*(imuxUsbDevice **)(this + 0x60),6,0,0,&local_18);
  if (iVar5 == 0) {
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x40);
    uVar6 = tihmstar::getTimeMs64();
    *(undefined8 *)(this + 0x1e0) = uVar6;
  }
  return iVar5;
}

