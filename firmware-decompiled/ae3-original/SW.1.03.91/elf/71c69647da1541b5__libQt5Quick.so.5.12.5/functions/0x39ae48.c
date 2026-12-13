// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、ABS 的调用。
// rea decompile_all
// name: FUN_0039ae48
// address: 0x39ae48
// body: available
// range: 0x39ae48-0x39b0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0039ae48(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  undefined8 *puVar1;
  QString *pQVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  double dVar14;
  long *local_28;
  undefined8 *local_20;
  undefined8 local_18;
  QString *local_10;
  undefined8 uStack_8;
  
  FUN_003a2324(&local_10,param_1);
  plVar11 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar11 + 1;
  local_28 = plVar11;
  plVar5 = (long *)FUN_003a2578(param_2);
  if (plVar5 == (long *)0x0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *plVar5;
  }
  *plVar11 = lVar9;
  lVar6 = FUN_003a25d4(&local_28);
  if (((lVar6 == 0) || (lVar9 = FUN_00394fec(*(undefined8 *)(lVar9 + 0x18)), lVar9 == 0)) ||
     (lVar9 = FUN_00394fec(*(undefined8 *)(*plVar11 + 0x18)), *(long *)(lVar9 + 0x110) == 0)) {
    pQVar2 = local_10;
    FUN_00319fd8(&local_18,"Not a Context2D object",0xffffffff);
    uVar7 = QV4::ExecutionEngine::throwError(pQVar2);
    FUN_0021a56c(&local_18);
  }
  else {
    if (param_4 != 0) {
      puVar10 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar10 + 1;
      cVar3 = FUN_0024cc90(param_3);
      if (cVar3 == '\0') {
        plVar5 = (long *)0x0;
      }
      else {
        plVar5 = (long *)*param_3;
        if (*(char *)(*(long *)(*plVar5 + 0x10) + 0x13) != '\x04') {
          plVar5 = (long *)0x0;
        }
      }
      *puVar10 = plVar5;
      cVar3 = FUN_0024cc90(puVar10);
      if (cVar3 != '\0') {
        puVar12 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar12 + 1;
        *puVar12 = 0;
        uVar4 = (**(code **)(*(long *)(*(long *)*puVar10 + 0x10) + 0x88))(puVar10);
        local_20 = &QArrayData::shared_null;
        if ((int)(_QIntValidator & 0x7fffffff) < (int)uVar4) {
          FUN_003a2a18(&local_20,QArrayData::shared_null._4_4_,uVar4,0);
        }
        cVar3 = FUN_003a2b88(&local_20);
        puVar1 = local_20;
        if ((cVar3 != '\0') && (puVar8 = (undefined8 *)FUN_003a27b4(0,2), puVar1 != puVar8)) {
          *(byte *)((long)local_20 + 0xb) = *(byte *)((long)local_20 + 0xb) | 0x80;
        }
        uVar13 = 0;
        while ((uint)uVar13 < uVar4) {
          uVar7 = (**(code **)(*(long *)(*(long *)*puVar10 + 0x10) + 0x38))
                            (puVar10,uVar13 | 0x3800000000000,puVar10,0);
          *puVar12 = uVar7;
          dVar14 = (double)FUN_0030b800(puVar12);
          if ((1.79769313486232e+308 < ABS(dVar14)) || (uVar13 = uVar13 + 1, dVar14 < 0.0))
          goto LAB_0039b0f4;
          local_18 = FUN_0030b800(puVar12);
          FUN_003a2ba8(&local_20,&local_18);
        }
        if ((*(uint *)((long)local_20 + 4) & 1) != 0) {
          FUN_003a2d00(&local_20,&local_20);
        }
        lVar9 = FUN_00394fec(*(undefined8 *)(*plVar11 + 0x18));
        FUN_003a29c4(lVar9 + 0xa0,&local_20);
        lVar9 = FUN_00394fec(*(undefined8 *)(*plVar11 + 0x18));
        FUN_003a31c8(*(undefined8 *)(lVar9 + 0x110),&local_20);
LAB_0039b0f4:
        FUN_003a2478(&local_20);
      }
    }
    uVar7 = 0;
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar7;
}

