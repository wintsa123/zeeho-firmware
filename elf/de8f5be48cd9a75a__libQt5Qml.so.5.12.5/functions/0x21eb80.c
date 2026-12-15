// 功能：功能未能确认；可见对 QV4::Value::toInteger、QV4::RuntimeHelpers::strictEqual 的调用。
// rea decompile_all
// name: FUN_0021eb80
// address: 0x21eb80
// body: available
// range: 0x21eb80-0x21ed0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021eb80(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  char local_31;
  undefined8 *local_30;
  Value *local_28;
  Value *local_20;
  undefined8 local_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  uVar3 = FUN_002183c0(param_2,local_10);
  puVar5 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar5 + 1;
  *puVar5 = uVar3;
  local_30 = puVar5;
  lVar4 = FUN_002127a0(&local_30);
  if (lVar4 == 0) {
LAB_0021ed08:
    local_18 = 0;
  }
  else {
    uVar1 = FUN_0021e234(puVar5);
    if (uVar1 == 0) {
LAB_0021ebf8:
      local_18 = 0x38000ffffffff;
      goto LAB_0021ec00;
    }
    FUN_00223574(&local_28,&local_10);
    if (param_4 < 1) {
      *(undefined8 *)local_28 = 0;
    }
    else {
      *(undefined8 *)local_28 = *param_3;
      if (param_4 != 1) {
        dVar6 = (double)QV4::Value::toInteger((Value *)(param_3 + 1));
        if (*(char *)(local_10 + 0x10) != '\0') goto LAB_0021ed08;
        if (dVar6 <= 0.0) {
          dVar7 = dVar6;
          if ((dVar6 < 0.0) && (dVar7 = dVar6 + (double)uVar1, dVar7 < 0.0)) goto LAB_0021ebf8;
        }
        else {
          dVar7 = (double)(uVar1 - 1);
          if (dVar6 < (double)(uVar1 - 1)) {
            dVar7 = dVar6;
          }
        }
        uVar1 = (int)dVar7 + 1;
      }
    }
    FUN_00223574(&local_20,&local_10);
    do {
      if (uVar1 == 0) goto LAB_0021ebf8;
      uVar1 = uVar1 - 1;
      uVar3 = FUN_0022361c(puVar5,uVar1,&local_31,0);
      *(undefined8 *)local_20 = uVar3;
      if (*(char *)(local_10 + 0x10) != '\0') goto LAB_0021ed08;
    } while ((local_31 == '\0') ||
            (iVar2 = QV4::RuntimeHelpers::strictEqual(local_20,local_28), iVar2 == 0));
    FUN_0021e120(&local_18,uVar1);
  }
LAB_0021ec00:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return local_18;
}

