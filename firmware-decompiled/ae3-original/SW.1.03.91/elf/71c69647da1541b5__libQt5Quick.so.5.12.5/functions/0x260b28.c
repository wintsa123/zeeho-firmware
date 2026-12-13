// 功能：功能未能确认；可见对 memcpy、hex 的调用。
// rea decompile_all
// name: operator<<
// address: 0x260b28
// body: available
// range: 0x260b28-0x260d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QSGTransformNode const*) */

undefined8 operator<<(undefined8 param_1,undefined8 *param_2,long *param_3)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  double dVar5;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if (param_3 == (long *)0x0) {
    FUN_00229d88(param_2,"TransformNode(null)");
  }
  else {
    memcpy(&local_48,param_3 + 10,0x44);
    FUN_00229d88(param_2,"TransformNode(");
    hex((QTextStream *)*param_2);
    puVar3 = (undefined8 *)FUN_002611a4(param_2,param_3);
    dec((QTextStream *)*puVar3);
    if ((local_8 == 0) ||
       (((((local_48 == 1.0 && (local_44 == 0.0)) && (local_40 == 0.0)) &&
         ((local_3c == 0.0 && (local_38 == 0.0)))) &&
        ((((local_34 == 1.0 && ((local_30 == 0.0 && (local_2c == 0.0)))) && (local_28 == 0.0)) &&
         ((((local_24 == 0.0 && (local_20 == 1.0)) && (local_1c == 0.0)) &&
          (((local_18 == 0.0 && (local_14 == 0.0)) && ((local_10 == 0.0 && (local_c == 1.0))))))))))
       )) {
      FUN_00229d88(param_2,"identity");
    }
    else {
      dVar5 = (double)QMatrix4x4::determinant();
      if (((dVar5 == 1.0) && (local_48 == 1.0)) && ((local_34 == 1.0 && (local_20 == 1.0)))) {
        FUN_00229d88(param_2,"translate");
        FUN_0026117c(local_18);
        FUN_0026117c(local_14);
        FUN_0026117c(local_10);
      }
      else {
        uVar4 = FUN_00229d88(param_2,&DAT_003cb74d);
        QMatrix4x4::determinant();
        FUN_0022d534(uVar4);
      }
    }
    cVar2 = (**(code **)(*param_3 + 0x10))(param_3);
    pcVar1 = "*BLOCKED*";
    if (cVar2 == '\0') {
      pcVar1 = "";
    }
    FUN_00229d88(param_2,pcVar1);
    FUN_00261154(param_2,0x29);
  }
  FUN_00229d3c(param_1,param_2);
  return param_1;
}

