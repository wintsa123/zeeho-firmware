// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0039b6c8
// address: 0x39b6c8
// body: available
// range: 0x39b6c8-0x39bc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0039b6c8(undefined8 param_1,undefined8 *param_2,long param_3,int param_4)

{
  QString *pQVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  long *local_a0;
  undefined8 local_98;
  long *local_90;
  long *local_88;
  undefined1 local_80 [8];
  undefined *local_78;
  QString *local_70;
  undefined8 uStack_68;
  undefined8 *local_60 [4];
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  undefined8 local_20;
  undefined8 local_18;
  double local_10;
  double dStack_8;
  
  FUN_003a2324(&local_70,param_1);
  plVar4 = (long *)FUN_003a2578(param_2);
  plVar8 = *(long **)(local_70 + 8);
  *(long **)(local_70 + 8) = plVar8 + 1;
  if (plVar4 == (long *)0x0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *plVar4;
  }
  *plVar8 = lVar10;
  local_a0 = plVar8;
  lVar5 = FUN_003a25d4(&local_a0);
  if (((lVar5 == 0) || (lVar10 = FUN_00394fec(*(undefined8 *)(lVar10 + 0x18)), lVar10 == 0)) ||
     (lVar10 = FUN_00394fec(*(undefined8 *)(*plVar8 + 0x18)), *(long *)(lVar10 + 0x110) == 0)) {
    pQVar1 = local_70;
    FUN_00319fd8(&local_20,"Not a Context2D object",0xffffffff);
    uVar6 = QV4::ExecutionEngine::throwError(pQVar1);
    FUN_0021a56c(&local_20);
    goto LAB_0039b774;
  }
  if (param_4 < 7) {
LAB_0039b7d8:
    uVar6 = 0;
  }
  else {
    FUN_003a2340(&local_98,&local_70,param_3);
    cVar2 = FUN_003a2138(local_98);
    if (cVar2 == '\0') {
      local_20 = &DAT_00402260;
      uVar6 = QV4::ExecutionEngine::newString(local_70);
      FUN_003a2360(local_80,&local_70,uVar6);
      FUN_0021a56c(&local_20);
      uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_70);
      puVar9 = *(undefined8 **)(local_70 + 8);
      *(undefined8 **)(local_70 + 8) = puVar9 + 1;
      *puVar9 = uVar6;
      local_78 = &DAT_004022e8;
      uVar6 = QV4::ExecutionEngine::newIdentifier(local_70);
      local_60[0] = *(undefined8 **)(local_70 + 8);
      *(undefined8 **)(local_70 + 8) = local_60[0] + 1;
      *local_60[0] = uVar6;
      uVar6 = FUN_0024d788(local_60);
      local_40 = 4.867349065484587e-309;
    }
    else {
      dVar12 = (double)FUN_0030b800(param_3 + 8);
      dVar13 = (double)FUN_0030b800(param_3 + 0x10);
      if ((ABS(dVar12) <= 1.79769313486232e+308) && (ABS(dVar13) <= 1.79769313486232e+308)) {
        plVar11 = *(long **)(local_70 + 8);
        *(long **)(local_70 + 8) = plVar11 + 1;
        local_90 = plVar11;
        plVar4 = (long *)FUN_003a2e70(local_98);
        if (plVar4 == (long *)0x0) {
          lVar10 = 0;
        }
        else {
          lVar10 = *plVar4;
        }
        *plVar11 = lVar10;
        lVar5 = FUN_003a2658(&local_90);
        if (lVar5 != 0) {
          plVar4 = (long *)FUN_003a26e0(lVar10 + 0x18);
          plVar11 = *(long **)(local_70 + 8);
          *(long **)(local_70 + 8) = plVar11 + 1;
          if (plVar4 == (long *)0x0) {
            lVar10 = 0;
          }
          else {
            lVar10 = *plVar4;
          }
          *plVar11 = lVar10;
          local_88 = plVar11;
          lVar10 = FUN_003a262c(&local_88);
          if (lVar10 != 0) {
            iVar3 = QImage::width();
            dVar19 = (double)iVar3;
            iVar3 = QImage::height();
            dVar18 = (double)iVar3;
            if (param_4 == 7) {
              dVar14 = (double)FUN_0030b800(param_3 + 0x18);
              dVar15 = (double)FUN_0030b800(param_3 + 0x20);
              dVar16 = (double)FUN_0030b800(param_3 + 0x28);
              dVar17 = (double)FUN_0030b800(param_3 + 0x30);
              if (((1.79769313486232e+308 < ABS(dVar14)) || (1.79769313486232e+308 < ABS(dVar15)))
                 || ((1.79769313486232e+308 < ABS(dVar16) || (1.79769313486232e+308 < ABS(dVar17))))
                 ) {
                puVar7 = &DAT_004023f8;
                local_20 = &DAT_00402398;
                uVar6 = QV4::ExecutionEngine::newString(local_70);
                FUN_003a2360(local_80,&local_70,uVar6);
                FUN_0021a56c(&local_20);
                uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_70);
                puVar9 = *(undefined8 **)(local_70 + 8);
                *(undefined8 **)(local_70 + 8) = puVar9 + 1;
                *puVar9 = uVar6;
                goto LAB_0039b978;
              }
              if (dVar16 < 0.0) {
                dVar14 = dVar14 + dVar16;
                dVar16 = -dVar16;
              }
              if (dVar17 < 0.0) {
                dVar15 = dVar15 + dVar17;
                dVar17 = -dVar17;
              }
              if (dVar14 < 0.0) {
                dVar16 = dVar16 + dVar14;
                dVar14 = 0.0;
              }
              if (dVar15 < 0.0) {
                dVar17 = dVar17 + dVar15;
                dVar15 = 0.0;
              }
              if (dVar19 < dVar14 + dVar16) {
                dVar16 = dVar19 - dVar14;
              }
              if (dVar18 < dVar15 + dVar17) {
                dVar17 = dVar18 - dVar15;
              }
              if ((dVar16 <= 0.0) || (dVar18 = dVar17, dVar19 = dVar16, dVar17 <= 0.0))
              goto LAB_0039b7d8;
            }
            else {
              dVar15 = 0.0;
              dVar14 = 0.0;
            }
            local_20 = (undefined *)CONCAT44((int)dVar15,(int)dVar14);
            local_18 = (double)CONCAT44((int)dVar18 + (int)dVar15 + -1,
                                        (int)dVar19 + (int)dVar14 + -1);
            QImage::copy(*(QRect **)(*plVar11 + 0x18));
            lVar10 = FUN_00394fec(*(undefined8 *)(*plVar8 + 0x18));
            lVar10 = *(long *)(lVar10 + 0x110);
            local_78 = (undefined *)CONCAT44(local_78._4_4_,0x1c);
            local_40 = dVar14;
            dStack_38 = dVar15;
            local_30 = dVar19;
            dStack_28 = dVar18;
            local_20 = (undefined *)dVar12;
            local_18 = dVar13;
            local_10 = dVar19;
            dStack_8 = dVar18;
            FUN_003a3024(lVar10 + 0x30);
            FUN_003a3b00(lVar10 + 0x78,(QImage *)local_60);
            FUN_003a3df8(lVar10 + 0x50,&local_40);
            FUN_003a3df8(lVar10 + 0x50,&local_20);
            QImage::~QImage((QImage *)local_60);
          }
          uVar6 = *param_2;
          goto LAB_0039b774;
        }
        goto LAB_0039b7d8;
      }
      puVar7 = &DAT_00402370;
      local_20 = &DAT_00402310;
      uVar6 = QV4::ExecutionEngine::newString(local_70);
      FUN_003a2360(local_80,&local_70,uVar6);
      FUN_0021a56c(&local_20);
      uVar6 = QV4::ExecutionEngine::newErrorObject((Value *)local_70);
      puVar9 = *(undefined8 **)(local_70 + 8);
      *(undefined8 **)(local_70 + 8) = puVar9 + 1;
      *puVar9 = uVar6;
LAB_0039b978:
      local_78 = puVar7;
      uVar6 = QV4::ExecutionEngine::newIdentifier(local_70);
      local_60[0] = *(undefined8 **)(local_70 + 8);
      *(undefined8 **)(local_70 + 8) = local_60[0] + 1;
      *local_60[0] = uVar6;
      uVar6 = FUN_0024d788(local_60);
      local_40 = 4.867349065484547e-309;
    }
    FUN_003a2340(&local_20,&local_70);
    FUN_003a2390(puVar9,uVar6,local_20,0);
    FUN_0021a56c(&local_78);
    uVar6 = QV4::ExecutionEngine::throwError((Value *)local_70);
  }
LAB_0039b774:
  *(undefined8 *)(local_70 + 8) = uStack_68;
  return uVar6;
}

