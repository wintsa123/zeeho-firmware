// 功能：功能未能确认；可见查找子串、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00460924
// address: 0x460924
// body: available
// range: 0x460924-0x460b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00460924(char *param_1,uint param_2,uint param_3,uint param_4,byte *param_5)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  code *pcVar8;
  byte *local_8;
  
  cVar1 = param_1[param_2];
  param_1[param_2] = '\0';
  pcVar6 = strstr(param_1,".*");
  pcVar7 = strchr(param_1,0x2a);
  if (pcVar6 == pcVar7 + -1) {
    pcVar7 = (char *)0x0;
  }
  *DAT_004be030 = 0;
  bVar2 = param_1[param_2 - 1];
  uVar4 = (uint)bVar2;
  if (bVar2 < 0x68) {
    if (bVar2 < 0x65) {
      if (bVar2 == 0x58) goto LAB_00460a40;
      if (0x58 < bVar2) {
        if (bVar2 == 99) {
          uVar4 = printf(param_1,(ulong)*param_5);
          goto LAB_004609c0;
        }
        if (bVar2 != 100) goto LAB_004609c0;
LAB_004609ec:
        pcVar8 = FUN_00460888;
        goto LAB_004609f4;
      }
      if ((bVar2 != 0x45) && (bVar2 != 0x47)) goto LAB_004609c0;
    }
    FUN_004608a8(param_5,&local_8,FUN_00460b54);
    if (pcVar7 == (char *)0x0) {
      if (pcVar6 == (char *)0x0) {
        uVar4 = printf(param_1,local_8);
        goto LAB_004609c0;
      }
    }
    else {
      if (pcVar6 != (char *)0x0) {
        uVar4 = printf(param_1,local_8,(ulong)param_3,(ulong)param_4);
        goto LAB_004609c0;
      }
      param_4 = param_3;
    }
    uVar4 = printf(param_1,local_8,(ulong)param_4);
  }
  else {
    if (bVar2 == 0x73) {
    }
    else {
      if (bVar2 < 0x74) {
        if (bVar2 == 0x69) goto LAB_004609ec;
        bVar3 = bVar2 == 0x6f;
      }
      else {
        if (bVar2 == 0x75) goto LAB_00460a40;
        bVar3 = bVar2 == 0x78;
      }
      if (!bVar3) goto LAB_004609c0;
LAB_00460a40:
      pcVar8 = FUN_00460b04;
LAB_004609f4:
      iVar5 = FUN_004608a8(param_5,&local_8,pcVar8);
      if (iVar5 != 0) {
        local_8 = (byte *)0x0;
      }
      param_5 = local_8;
    }
    if (pcVar7 == (char *)0x0) {
      if (pcVar6 == (char *)0x0) {
        uVar4 = printf(param_1,param_5);
        goto LAB_004609c0;
      }
    }
    else {
      if (pcVar6 != (char *)0x0) {
        uVar4 = printf(param_1,(ulong)param_3,(ulong)param_4,param_5);
        goto LAB_004609c0;
      }
      param_4 = param_3;
    }
    uVar4 = printf(param_1,(ulong)param_4);
  }
LAB_004609c0:
  param_1[param_2] = cVar1;
  return uVar4;
}

