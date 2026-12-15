// 功能：功能未能确认；可见将 0x20 写入 param_1 偏移 0x3030 处的操作。
// rea decompile_all
// name: FUN_0011763c
// address: 0x11763c
// body: available
// range: 0x11763c-0x117897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011763c(long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  short local_10;
  undefined1 auStack_e [2];
  undefined1 auStack_c [2];
  undefined1 auStack_a [2];
  int local_8;
  uint local_4;
  
  if (*(int *)(param_1 + 0x2fa0) != 0) {
    return 0xa1;
  }
  if ((*(int *)(param_1 + 0x121c) == 0x10) ||
     ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3018))))) {
    FUN_0012c820(param_1,&DAT_0014311c,0,&local_8);
    if ((local_8 != 0x77614c41) ||
       (((FUN_0012c820(param_1,&DAT_00147347,&local_8), local_8 != 0x6e756f53 ||
         (FUN_0012c820(param_1,&DAT_00147347,&local_8), local_8 != 0x6c694664)) ||
        (FUN_0012c820(param_1,&DAT_00147347,&local_8), local_8 != 0x2a2a65)))) {
      FUN_0012b2d0(param_1,"Could not find \'%M\'\n");
      return 0xa0;
    }
    FUN_0012c820(param_1,&DAT_0014348e,&local_10);
    FUN_0012b2d0(param_1,
                 "Psion Palmtop Alaw (.wve)\n  Sample Rate : 8000\n  Channels    : 1\n  Encoding    : A-law\n"
                );
    if (local_10 != 0xf10) {
      FUN_0012b2d0(param_1,"Psion version %d should be %d\n",local_10,0xf10);
    }
    FUN_0012c820(param_1,&DAT_00143610,&local_4);
    *(undefined8 *)(param_1 + 0x3030) = 0x20;
    uVar2 = *(long *)(param_1 + 0x3018) - 0x20;
    if (local_4 == uVar2) {
      *(ulong *)(param_1 + 0x3038) = (ulong)local_4;
    }
    else {
      *(ulong *)(param_1 + 0x3038) = uVar2;
      FUN_0012b2d0(param_1,"Data length %d should be %D\n");
    }
    FUN_0012c820(param_1,"E22222",auStack_e,auStack_c,auStack_a,auStack_a);
    *(undefined4 *)(param_1 + 0x2fc8) = 0x190011;
    *(undefined4 *)(param_1 + 0x2fc0) = 8000;
    *(undefined8 *)(param_1 + 0x2fb8) = *(undefined8 *)(param_1 + 0x3038);
    *(undefined4 *)(param_1 + 0x2fc4) = 1;
  }
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
    if ((*(uint *)(param_1 + 0x2fc8) & 0xfff0000) != 0x190000) {
      return 1;
    }
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
    uVar1 = FUN_001174b4(param_1,0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *(code **)(param_1 + 0x3110) = FUN_001174b4;
  }
  *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
  *(undefined1 **)(param_1 + 0x3130) = &LAB_00117608;
  uVar1 = FUN_00134cbc(param_1);
  return uVar1;
}

