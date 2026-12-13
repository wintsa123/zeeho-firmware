// 功能：功能未能确认；可见对 QV4::Value::toInteger、QV4::MemoryManager::allocData 的调用。
// rea decompile_all
// name: FUN_0024a9fc
// address: 0x24a9fc
// body: available
// range: 0x24a9fc-0x24ab97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0024a9fc(undefined8 *param_1,undefined8 param_2,Value *param_3,int param_4)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  MemoryManager *this;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  lVar6 = *(long *)(*(long *)*param_1 + 8);
  uVar9 = *(undefined8 *)(lVar6 + 8);
  lVar4 = FUN_0024a5f4(lVar6);
  plVar7 = *(long **)(lVar6 + 8);
  *(long **)(lVar6 + 8) = plVar7 + 1;
  *plVar7 = lVar4;
  if (*(char *)(lVar6 + 0x10) != '\0') {
    uVar10 = 0;
    goto LAB_0024ab30;
  }
  if (*(long *)(lVar4 + 8) == 0) {
    iVar3 = *(int *)(lVar4 + 0x34);
  }
  else {
    iVar3 = *(int *)(*(long *)(lVar4 + 8) + 4);
  }
  dVar14 = (double)iVar3;
  dVar13 = dVar14;
  if (param_4 == 0) {
    dVar12 = 0.0;
LAB_0024ab6c:
    dVar15 = dVar12;
    if (dVar14 <= dVar12) {
      dVar15 = dVar14;
    }
  }
  else {
    dVar12 = (double)QV4::Value::toInteger(param_3);
    if ((1 < param_4) && (*(long *)(param_3 + 8) != 0)) {
      dVar13 = (double)QV4::Value::toInteger(param_3 + 8);
    }
    if (0.0 <= dVar12) goto LAB_0024ab6c;
    dVar15 = dVar12 + dVar14;
    if (dVar12 + dVar14 < 0.0) {
      dVar15 = 0.0;
    }
  }
  if (0.0 <= dVar13) {
    dVar12 = dVar13;
    if (dVar14 <= dVar13) {
      dVar12 = dVar14;
    }
  }
  else {
    dVar12 = dVar13 + dVar14;
    if (dVar13 + dVar14 < 0.0) {
      dVar12 = 0.0;
    }
  }
  this = *(MemoryManager **)(lVar6 + 0x18);
  lVar11 = *plVar7;
  lVar4 = *(long *)this;
  puVar8 = *(undefined8 **)(lVar4 + 8);
  iVar3 = (int)dVar12 - (int)dVar15;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  uVar10 = *(undefined8 *)(lVar4 + 0x2c4);
  *(undefined8 **)(lVar4 + 8) = puVar8 + 1;
  *puVar8 = uVar10;
  cVar2 = FUN_001c05cc(puVar8);
  if (cVar2 == '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x24ab98);
    (*pcVar1)();
  }
  puVar5 = (undefined8 *)QV4::MemoryManager::allocData(this,0x40);
  *puVar5 = uVar10;
  *(undefined8 **)(lVar4 + 8) = puVar8 + 1;
  *puVar8 = puVar5;
  FUN_002ad630(puVar5,lVar11,(int)dVar15,iVar3);
  uVar10 = *puVar8;
  *(undefined8 **)(lVar4 + 8) = puVar8;
LAB_0024ab30:
  *(undefined8 *)(lVar6 + 8) = uVar9;
  return uVar10;
}

