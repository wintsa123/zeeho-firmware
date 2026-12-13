// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_001db27c
// address: 0x1db27c
// body: available
// range: 0x1db27c-0x1db52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001db27c(int *param_1,long *param_2,QString *param_3,undefined8 param_4)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  iVar13 = 0;
  *(undefined1 *)((long)param_1 + 5) = 0;
  *(undefined1 *)((long)param_1 + 6) = 0;
  param_1[2] = -1;
  param_1[3] = -1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  plVar12 = param_2;
  while( true ) {
    if ((char)plVar12[0x16] != '\0') {
      return;
    }
    lVar10 = FUN_001dc27c(plVar12[5],param_3);
    if (lVar10 == 0) {
      lVar10 = plVar12[5] + 8;
    }
    if (lVar10 == plVar12[5] + 8) {
      local_28 = -0x100000000;
      local_20 = 1;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
    }
    else {
      local_28 = *(long *)(lVar10 + 0x20);
      local_20 = *(undefined8 *)(lVar10 + 0x28);
      local_18 = *(undefined8 *)(lVar10 + 0x30);
      uStack_10 = *(undefined8 *)(lVar10 + 0x38);
      local_8 = *(undefined8 *)(lVar10 + 0x40);
    }
    if ((*plVar12 == 0) && (local_28 < 0)) {
      if (*(int *)((long)plVar12 + 0xd4) == 5) {
        lVar10 = 0;
        while( true ) {
          lVar11 = plVar12[0xb];
          iVar13 = (int)lVar10;
          if (*(int *)(lVar11 + 4) <= iVar13) break;
          lVar1 = lVar10 * 0x20;
          lVar10 = lVar10 + 1;
          cVar7 = operator==((QString *)(lVar11 + *(long *)(lVar11 + 0x10) + lVar1 + 0x10),param_3);
          if (cVar7 != '\0') {
            *param_1 = 5;
            param_1[3] = iVar13;
            *(undefined1 *)((long)param_1 + 5) = 1;
            *(undefined1 *)((long)param_1 + 6) = 1;
            return;
          }
        }
      }
      iVar13 = *(int *)((long)plVar12 + 0xd4);
      if (iVar13 == 2) {
        return;
      }
      iVar8 = 2;
      if (iVar13 == 3 || iVar13 == 6) {
        iVar8 = 1;
      }
      *param_1 = iVar8;
      return;
    }
    if ((int)local_28 != 0) break;
    iVar8 = (*(int *)(plVar12[8] + 0xc) - *(int *)(plVar12[8] + 8)) + -1;
    lVar10 = (long)iVar8;
    for (; -1 < iVar8; iVar8 = iVar8 + -1) {
      lVar11 = *(int *)(plVar12[8] + 8) + lVar10;
      lVar10 = lVar10 + -1;
      cVar7 = operator==((QString *)(plVar12[8] + 0x10 + lVar11 * 8),param_3);
      if (cVar7 != '\0') {
        if (*(char *)((long)plVar12 + 0xae) == '\0') {
          iVar9 = 4;
          param_1[2] = 0;
          param_1[3] = iVar8 + 6;
        }
        else {
          iVar3 = *(int *)(plVar12[9] + 0xc);
          iVar4 = *(int *)(plVar12[9] + 8);
          iVar9 = 3;
          param_1[2] = iVar13;
          param_1[3] = (iVar3 - iVar4) + iVar8;
        }
        *param_1 = iVar9;
        *(undefined1 *)((long)param_1 + 5) = 0;
        return;
      }
    }
    if (*(char *)((long)plVar12 + 0xa4) != '\0') {
      return;
    }
    pcVar2 = (char *)((long)plVar12 + 0xaf);
    plVar12 = (long *)*plVar12;
    if (*pcVar2 != '\0') {
      iVar13 = iVar13 + 1;
    }
    if (plVar12 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x1db518);
      (*pcVar5)();
    }
  }
  param_1[2] = iVar13;
  *param_1 = (local_20._4_1_ == '\0') + 3;
  param_1[3] = local_28._4_4_;
  *(bool *)((long)param_1 + 5) = (int)local_20 == 3;
  uVar6 = FUN_001dafec(&local_28,param_4,param_2 != plVar12);
  *(undefined1 *)((long)param_1 + 6) = uVar6;
  if (*(char *)((long)plVar12 + 0xa7) == '\0') {
    return;
  }
  cVar7 = QString::operator==(param_3,9,"arguments");
  if ((cVar7 == '\0') && (cVar7 = QString::operator==(param_3,4,&DAT_00384340), cVar7 == '\0')) {
    return;
  }
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

