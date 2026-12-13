// 功能：功能未能确认；函数体调用了 FUN_002e7614、FUN_0035e778。
// rea decompile_all
// name: FUN_0035c5cc
// address: 0x35c5cc
// body: available
// range: 0x35c5cc-0x35c78b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035c5cc(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  char cVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  iVar9 = (int)((ulong)param_3 >> 0x20);
  iVar10 = (int)((ulong)param_2 >> 0x20);
  if (iVar9 < iVar10) {
    uVar11 = 0xffffffff;
    iVar1 = iVar9;
    uVar5 = param_2;
  }
  else {
    uVar11 = 1;
    iVar1 = iVar10;
    iVar10 = iVar9;
    uVar5 = param_3;
    param_3 = param_2;
  }
  iVar9 = (int)param_3;
  iVar8 = (int)uVar5;
  bVar4 = *(char *)(param_1 + 0x2c) != '\0';
  if (bVar4) {
    iVar1 = iVar1 + 0x20;
    iVar9 = iVar9 + 0x20;
    iVar8 = iVar8 + 0x20;
    iVar10 = iVar10 + 0x20;
  }
  iVar2 = (int)((iVar1 + 0x20) - (uint)bVar4) >> 6;
  iVar3 = (int)((iVar10 + -0x20) - (uint)bVar4) >> 6;
  if (iVar2 < *(int *)(param_1 + 0x18)) {
    iVar2 = *(int *)(param_1 + 0x18);
  }
  if (*(int *)(param_1 + 0x1c) < iVar3) {
    iVar3 = *(int *)(param_1 + 0x1c);
  }
  if (iVar2 <= iVar3) {
    local_20 = (iVar9 + 0x20) * 0x400 - (uint)bVar4;
    local_28 = iVar2;
    local_24 = iVar3;
    if (iVar8 == iVar9) {
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      puVar7 = (undefined4 *)FUN_002e7614(param_1 + 0x20,&local_20,param_1 + 0x24);
      local_18 = CONCAT44(local_18._4_4_,*puVar7);
      local_10 = CONCAT44(iVar3,iVar2);
    }
    else {
      iVar10 = (int)(((double)(iVar8 - iVar9) / (double)(iVar10 - iVar1)) * 65536.0);
      local_1c = local_20 +
                 (int)((ulong)((long)(iVar2 * 0x10000 + 0x8000 + iVar1 * -0x400) * (long)iVar10) >>
                      0x10);
      cVar6 = FUN_0035e778(param_1,&local_1c,&local_28,&local_24,iVar10,
                           *(undefined4 *)(param_1 + 0x20),uVar11);
      if (cVar6 != '\0') {
        return;
      }
      cVar6 = FUN_0035e778(param_1,&local_1c,&local_28,&local_24,iVar10,
                           *(undefined4 *)(param_1 + 0x24),uVar11);
      if (cVar6 != '\0') {
        return;
      }
      local_18 = CONCAT44(iVar10,local_1c);
      local_10 = CONCAT44(local_24,local_28);
    }
    local_8 = uVar11;
    FUN_0035e6e8(param_1,&local_18);
  }
  return;
}

