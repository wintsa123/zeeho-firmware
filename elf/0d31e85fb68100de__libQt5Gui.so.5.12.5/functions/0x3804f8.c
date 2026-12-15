// 功能：功能未能确认；可见对 QLocale::numberOptions、QLocaleData::validateChars 的调用。
// rea decompile_all
// name: FUN_003804f8
// address: 0x3804f8
// body: available
// range: 0x3804f8-0x3806e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_003804f8(long param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 *local_18;
  char local_10;
  undefined7 uStack_f;
  undefined8 uStack_8;
  
  lVar9 = *(long *)(param_1 + 8);
  local_18 = &QArrayData::shared_null;
  uVar10 = *(undefined8 *)*param_4;
  FUN_002d5250(&local_10);
  uVar1 = *(undefined4 *)(lVar9 + 0x20);
  uVar5 = QLocale::numberOptions();
  cVar3 = QLocaleData::validateChars
                    (uVar10,CONCAT71(uStack_f,local_10),uStack_8,param_3,&local_18,uVar1,uVar5);
  if (cVar3 == '\0') {
LAB_00380578:
    uVar2 = 0;
  }
  else {
    if (*(int *)((long)local_18 + 4) != 0) {
      cVar3 = (char)&local_18;
      if (((0.0 <= *(double *)(lVar9 + 0x10)) &&
          (cVar4 = QByteArray::startsWith(cVar3), cVar4 != '\0')) ||
         ((*(double *)(lVar9 + 0x18) < 0.0 && (cVar3 = QByteArray::startsWith(cVar3), cVar3 != '\0')
          ))) goto LAB_00380578;
      local_10 = '\0';
      dVar11 = (double)QByteArray::toDouble((bool *)&local_18);
      if (local_10 != '\0') {
        dVar12 = *(double *)(lVar9 + 0x10);
        if ((dVar12 <= dVar11) && (dVar11 <= *(double *)(lVar9 + 0x18))) {
          uVar2 = 2;
          goto LAB_0038057c;
        }
        if (*(int *)(param_1 + 0x78) == 0) {
          if (dVar12 < 0.0) {
            dVar12 = -dVar12;
          }
          dVar13 = *(double *)(lVar9 + 0x18);
          if (dVar13 < 0.0) {
            dVar13 = -dVar13;
          }
          if (dVar12 < dVar13) {
            dVar12 = dVar13;
          }
          if (dVar12 < 9.223372036854776e+18) {
            if ((long)dVar12 == 0) {
              iVar6 = 1;
            }
            else {
              dVar12 = log10((double)(long)dVar12);
              iVar6 = (int)dVar12 + 1;
            }
            lVar8 = 1;
            for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + 1) {
              lVar8 = lVar8 * 10;
            }
            if (dVar11 < 0.0) {
              dVar11 = -dVar11;
            }
            dVar12 = pow(10.0,(double)-*(int *)(lVar9 + 0x20));
            uVar2 = dVar11 <= (double)lVar8 - dVar12;
            goto LAB_0038057c;
          }
        }
      }
    }
    uVar2 = 1;
  }
LAB_0038057c:
  FUN_002016dc(&local_18);
  return uVar2;
}

