// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、ABS 的调用。
// rea decompile_all
// name: FUN_0039fb10
// address: 0x39fb10
// body: available
// range: 0x39fb10-0x39fe5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0039fb10(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  QString *pQVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  long *local_70;
  undefined1 local_68 [8];
  undefined *local_60;
  undefined8 *local_58;
  QString *local_50;
  undefined8 uStack_48;
  undefined8 local_40 [4];
  undefined *local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  FUN_003a2324(&local_50,param_1);
  plVar2 = (long *)FUN_003a2578(param_2);
  plVar5 = *(long **)(local_50 + 8);
  *(long **)(local_50 + 8) = plVar5 + 1;
  if (plVar2 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar2;
  }
  *plVar5 = lVar6;
  local_70 = plVar5;
  lVar3 = FUN_003a25d4(&local_70);
  if (((lVar3 == 0) || (lVar6 = FUN_00394fec(*(undefined8 *)(lVar6 + 0x18)), lVar6 == 0)) ||
     (lVar6 = FUN_00394fec(*(undefined8 *)(*plVar5 + 0x18)), *(long *)(lVar6 + 0x110) == 0)) {
    pQVar1 = local_50;
    FUN_00319fd8(&local_20,"Not a Context2D object",0xffffffff);
    uVar4 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c(&local_20);
  }
  else if (param_4 < 4) {
    uVar4 = 0x2800000000000;
  }
  else {
    puVar8 = (undefined *)FUN_0030b800(param_3);
    dVar9 = (double)FUN_0030b800(param_3 + 8);
    dVar10 = (double)FUN_0030b800(param_3 + 0x10);
    dVar11 = (double)FUN_0030b800(param_3 + 0x18);
    if (((1.79769313486232e+308 < ABS((double)puVar8)) || (1.79769313486232e+308 < ABS(dVar9))) ||
       ((1.79769313486232e+308 < ABS(dVar10) || (1.79769313486232e+308 < ABS(dVar11))))) {
      local_20 = &DAT_00402ee0;
      uVar4 = QV4::ExecutionEngine::newString(local_50);
      FUN_003a2360(local_68,&local_50,uVar4);
      FUN_0021a56c(&local_20);
      uVar4 = QV4::ExecutionEngine::newErrorObject((Value *)local_50);
      puVar7 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = puVar7 + 1;
      *puVar7 = uVar4;
      local_60 = &DAT_00402f40;
      uVar4 = QV4::ExecutionEngine::newIdentifier(local_50);
      local_58 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = local_58 + 1;
      *local_58 = uVar4;
      uVar4 = FUN_0024d788(&local_58);
      local_40[0] = 0x3800000000009;
    }
    else {
      if ((0.0 < dVar10) && (0.0 < dVar11)) {
        lVar6 = FUN_00394fec(*(undefined8 *)(*plVar5 + 0x18));
        local_20 = puVar8;
        dStack_18 = dVar9;
        local_10 = dVar10;
        dStack_8 = dVar11;
        FUN_0038ff94((QImage *)local_40,*(undefined8 *)(lVar6 + 0x108),&local_20);
        uVar4 = FUN_0039f4d4(dVar10,dVar11,local_50,(QImage *)local_40);
        QImage::~QImage((QImage *)local_40);
        goto LAB_0039fbb0;
      }
      local_20 = &DAT_00402f68;
      uVar4 = QV4::ExecutionEngine::newString(local_50);
      FUN_003a2360(local_68,&local_50,uVar4);
      FUN_0021a56c(&local_20);
      uVar4 = QV4::ExecutionEngine::newErrorObject((Value *)local_50);
      puVar7 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = puVar7 + 1;
      *puVar7 = uVar4;
      local_60 = &DAT_00402fc8;
      uVar4 = QV4::ExecutionEngine::newIdentifier(local_50);
      local_58 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = local_58 + 1;
      *local_58 = uVar4;
      uVar4 = FUN_0024d788(&local_58);
      local_40[0] = 0x3800000000001;
    }
    FUN_003a2340(&local_20,&local_50,(QImage *)local_40);
    FUN_003a2390(puVar7,uVar4,local_20,0);
    FUN_0021a56c(&local_60);
    uVar4 = QV4::ExecutionEngine::throwError((Value *)local_50);
  }
LAB_0039fbb0:
  *(undefined8 *)(local_50 + 8) = uStack_48;
  return uVar4;
}

