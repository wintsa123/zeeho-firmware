// 功能：功能未能确认；可见对 glGenBuffers、glBindBuffer 的调用。
// rea decompile_all
// name: FUN_0042ca54
// address: 0x42ca54
// body: available
// range: 0x42ca54-0x42cc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042ca54(long *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined4 local_c;
  long local_8;
  
  FUN_0042bda8();
  FUN_0042c804(param_1);
  param_1[0x11] = param_1[0x10];
  iVar3 = (int)(param_1[8] - param_1[7] >> 3) * -0x55555555;
  if (*(int *)((long)param_1 + 0xa4) == 1) {
    uVar4 = 0x88e0;
  }
  else {
    uVar4 = 0x88e8;
    if (*(int *)((long)param_1 + 0xa4) != 2) {
      uVar4 = 0x88e4;
    }
  }
  if (*(char *)((long)param_1 + 0x9c) == '\0') {
    for (piVar5 = (int *)*param_1; piVar5 != (int *)param_1[1]; piVar5 = piVar5 + 2) {
      uVar7 = *(undefined8 *)((long)piVar5 + (param_1[10] - *param_1));
      glGenBuffers(1,&local_c);
      glBindBuffer(0x8892,local_c);
      uVar2 = iVar3 * *piVar5;
      glBufferData(0x8892,-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2,uVar7,
                   uVar4);
      FUN_0042ce94(param_1 + 0xd,&local_c);
      local_8 = 0;
      FUN_0042d3f0(param_1 + 0x10,&local_8);
    }
    *(undefined4 *)(param_1 + 0x13) = 0;
  }
  else {
    glGenBuffers(1,&local_c);
    glBindBuffer(0x8892,local_c);
    uVar2 = (int)param_1[6] * iVar3;
    uVar6 = 0;
    glBufferData(0x8892,-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2,
                 *(undefined8 *)param_1[10],0x88e4);
    glBindBuffer(0x8892,0);
    while (uVar6 < (ulong)(param_1[1] - *param_1 >> 3)) {
      lVar1 = uVar6 * 8;
      uVar6 = uVar6 + 1;
      local_8 = (long)*(int *)(*param_1 + lVar1 + 4) << 2;
      FUN_0042d3f0(param_1 + 0x10,&local_8);
      FUN_0042ce94(param_1 + 0xd,&local_c);
    }
    *(int *)(param_1 + 0x13) = (int)param_1[6] << 2;
  }
  FUN_0042bda8(param_1);
  return;
}

