// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00242154
// address: 0x242154
// body: available
// range: 0x242154-0x242393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00242154(long param_1,int param_2,uint param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  code *pcVar11;
  int local_2008;
  int local_2004;
  undefined1 auStack_2000 [8192];
  
  switch(param_2) {
  case 0:
  case 3:
  case 0x17:
  case 0x18:
  case 0x1c:
    iVar2 = 8;
    break;
  case 1:
  case 2:
    iVar2 = 1;
    break;
  case 4:
  case 5:
  case 6:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    iVar2 = 0x20;
    break;
  case 7:
  case 0xb:
  case 0xe:
  case 0xf:
    iVar2 = 0x10;
    break;
  case 8:
  case 9:
  case 10:
  case 0xc:
  case 0xd:
    iVar2 = 0x18;
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
    iVar2 = 0x40;
    break;
  default:
    iVar2 = 0;
  }
  if (*(int *)(param_1 + 0xc) != iVar2) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  lVar8 = (long)param_2;
  lVar5 = (long)iVar2 * 0x40;
  lVar10 = *(long *)(param_1 + 0x28);
  pcVar11 = *(code **)(&DAT_0049c5f0 + lVar5);
  if (((&DAT_0049c5d0)[lVar5] != '\0') ||
     (pcVar6 = *(code **)(&DAT_0049c608 + lVar8 * 0x40), pcVar6 == (code *)0x0)) {
    if (iVar2 == 4) {
      pcVar11 = (code *)&UNK_0023fc98;
    }
    pcVar6 = *(code **)(&DAT_0049c600 + lVar8 * 0x40);
    if (param_2 == 4) {
      pcVar6 = FUN_003d2284;
    }
    if (((((&DAT_0049c5d0)[lVar5] != '\0') && ((&DAT_0049c5d1)[(long)iVar2 * 0x40] == '\0')) &&
        ((&DAT_0049c5d0)[lVar8 * 0x40] == '\0')) &&
       (*(code **)(&DAT_0049c608 + lVar8 * 0x40) != (code *)0x0)) {
      pcVar6 = (code *)&UNK_0023fc70;
      if (iVar2 != 4) {
        pcVar6 = *(code **)(&DAT_0049c608 + lVar8 * 0x40);
      }
      pcVar11 = *(code **)(&DAT_0049c5f0 +
                          (-(ulong)(iVar2 + 1U >> 0x1f) & 0xffffffc000000000 |
                          (ulong)(iVar2 + 1U) << 6));
    }
  }
  if ((param_3 >> 6 & 1) == 0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = &local_2008;
    if ((param_3 & 0x30) == 0x20) {
      piVar9 = (int *)0x0;
    }
  }
  puVar3 = auStack_2000;
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 8); iVar2 = iVar2 + 1) {
    local_2004 = iVar2;
    for (iVar7 = 0; iVar7 < *(int *)(param_1 + 4); iVar7 = iVar7 + iVar4) {
      iVar4 = *(int *)(param_1 + 4) - iVar7;
      if (*(int *)(&DAT_0049c5d4 + lVar8 * 0x40) == 6) {
        puVar3 = (undefined1 *)(lVar10 + (long)iVar7 * 4);
      }
      else if (0x7ff < iVar4) {
        iVar4 = 0x800;
      }
      local_2008 = iVar7;
      uVar1 = (*pcVar11)(puVar3,lVar10,iVar7,iVar4,0,piVar9);
      (*pcVar6)(lVar10,uVar1,iVar7,iVar4,0,piVar9);
    }
    lVar10 = lVar10 + *(long *)(param_1 + 0x38);
  }
  *(int *)(param_1 + 0x30) = param_2;
  return 1;
}

