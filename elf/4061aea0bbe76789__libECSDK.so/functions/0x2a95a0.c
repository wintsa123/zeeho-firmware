// 功能：功能未能确认；可见对 mDNS_Lock_、DomainNameLengthLimit 的调用。
// rea decompile_all
// name: mDNS_StartResolveService
// address: 0x2a95a0
// body: available
// range: 0x2a95a0-0x2a980b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mDNS_StartResolveService
              (undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  ushort uVar1;
  int iVar2;
  
  mDNS_Lock_(param_1,"mDNS_StartResolveService");
  *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
  *(undefined8 *)(param_2 + 0x1b0) = *(undefined8 *)(param_3 + 0x100);
  *(undefined8 *)(param_2 + 0x1b8) = 0;
  *(undefined8 *)(param_2 + 0x1c0) = 0;
  *(undefined4 *)(param_2 + 0x1c8) = 0;
  uVar1 = DomainNameLengthLimit(param_3,param_3 + 0x100);
  if (uVar1 < 0x101) {
    mDNSPlatformMemCopy(param_2 + 0x1d0,param_3);
  }
  else {
    *(undefined1 *)(param_2 + 0x1d0) = 0;
  }
  *(undefined8 *)(param_2 + 0x2d0) = 0x10021;
  *(undefined8 *)(param_2 + 0x2d8) = 1;
  *(undefined8 *)(param_2 + 0x2e0) = 0;
  *(undefined8 *)(param_2 + 0x2e8) = 0;
  *(undefined8 *)(param_2 + 0x2f8) = 0;
  *(undefined **)(param_2 + 0x300) = &DAT_002a8558;
  *(long *)(param_2 + 0x308) = param_2;
  *(undefined4 *)(param_2 + 0x324) = 0xffffffff;
  *(undefined8 *)(param_2 + 0x4c0) = *(undefined8 *)(param_3 + 0x100);
  *(undefined8 *)(param_2 + 0x4c8) = 0;
  *(undefined8 *)(param_2 + 0x4d0) = 0;
  *(undefined4 *)(param_2 + 0x4d8) = 0;
  uVar1 = DomainNameLengthLimit(param_3,param_3 + 0x100);
  if (uVar1 < 0x101) {
    mDNSPlatformMemCopy(param_2 + 0x4e0,param_3);
  }
  else {
    *(undefined1 *)(param_2 + 0x4e0) = 0;
  }
  *(undefined8 *)(param_2 + 0x5e0) = 0x10010;
  *(undefined8 *)(param_2 + 0x5e8) = 1;
  *(undefined8 *)(param_2 + 0x5f0) = 0;
  *(undefined8 *)(param_2 + 0x5f8) = 0;
  *(undefined8 *)(param_2 + 0x608) = 0;
  *(undefined1 **)(param_2 + 0x610) = &LAB_00296f98;
  *(long *)(param_2 + 0x618) = param_2;
  *(undefined4 *)(param_2 + 0x634) = 0xffffffff;
  *(undefined8 *)(param_2 + 2000) = *(undefined8 *)(param_3 + 0x100);
  *(undefined8 *)(param_2 + 0x7d8) = 0;
  *(undefined8 *)(param_2 + 0x7e0) = 0;
  *(undefined4 *)(param_2 + 0x7e8) = 0;
  *(undefined1 *)(param_2 + 0x7f0) = 0;
  *(undefined8 *)(param_2 + 0x8f0) = 0x10001;
  *(undefined8 *)(param_2 + 0x8f8) = 1;
  *(undefined8 *)(param_2 + 0x900) = 0;
  *(undefined8 *)(param_2 + 0x908) = 0;
  *(undefined8 *)(param_2 + 0x918) = 0;
  *(code **)(param_2 + 0x920) = FUN_00296e40;
  *(long *)(param_2 + 0x928) = param_2;
  *(undefined4 *)(param_2 + 0x944) = 0xffffffff;
  *(undefined8 *)(param_2 + 0xae0) = *(undefined8 *)(param_3 + 0x100);
  *(undefined8 *)(param_2 + 0xae8) = 0;
  *(undefined8 *)(param_2 + 0xaf0) = 0;
  *(undefined4 *)(param_2 + 0xaf8) = 0;
  *(undefined1 *)(param_2 + 0xb00) = 0;
  *(undefined8 *)(param_2 + 0xc00) = 0x1001c;
  *(undefined8 *)(param_2 + 0xc08) = 1;
  *(undefined8 *)(param_2 + 0xc10) = 0;
  *(undefined8 *)(param_2 + 0xc18) = 0;
  *(undefined8 *)(param_2 + 0xc28) = 0;
  *(code **)(param_2 + 0xc30) = FUN_00296e40;
  *(long *)(param_2 + 0xc38) = param_2;
  *(undefined2 *)(param_2 + 0xc40) = 0;
  *(undefined1 *)(param_2 + 0xc42) = 0;
  *(undefined4 *)(param_2 + 0xc44) = 0;
  *(long *)(param_2 + 0xc48) = param_3;
  *(undefined8 *)(param_2 + 0xc50) = param_4;
  *(undefined8 *)(param_2 + 0xc58) = param_5;
  *(undefined8 *)(param_3 + 0x108) = 0;
  *(undefined8 *)(param_3 + 0x110) = 0;
  *(undefined4 *)(param_3 + 0x118) = 0;
  *(undefined2 *)(param_3 + 0x11c) = 0;
  *(undefined2 *)(param_3 + 0x11e) = 0;
  iVar2 = mDNS_StartQuery_internal(param_1,param_2);
  if (iVar2 == 0) {
    iVar2 = mDNS_StartQuery_internal(param_1,param_2 + 0x310);
    if (iVar2 == 0) goto LAB_002a97a8;
  }
  mDNS_StopResolveService(param_1,param_2);
LAB_002a97a8:
  mDNS_Unlock_(param_1,"mDNS_StartResolveService");
  return iVar2;
}

