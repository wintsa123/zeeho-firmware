// 功能：功能未能确认；可见对 QLineF::setLength、QStroker::joinPoints 的调用。
// rea decompile_all
// name: FUN_00366ef4
// address: 0x366ef4
// body: available
// range: 0x366ef4-0x36724f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00366ef4(undefined1 param_1 [16],QStroker *param_2,QStroker *param_3,QStroker *param_4,
                 long *param_5,long param_6,char param_7,ulong *param_8,QPointF *param_9)

{
  QStroker *pQVar1;
  QStroker *pQVar2;
  QStroker *pQVar3;
  QStroker *pQVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  char cVar8;
  int iVar9;
  QStroker *pQVar10;
  QStroker *pQVar11;
  double dVar12;
  QStroker *local_510;
  QStroker *local_508;
  QStroker *local_500;
  QStroker *pQStack_4f8;
  QStroker *local_4f0;
  QStroker *pQStack_4e8;
  QStroker *local_4e0;
  QStroker *pQStack_4d8;
  double local_4d0;
  double local_4c8;
  undefined1 auStack_4c0 [8];
  QStroker *local_4b8;
  QStroker *local_4b0;
  int local_4a8 [2];
  QStroker *local_4a0;
  QStroker *pQStack_498;
  undefined1 auStack_490 [8];
  double local_488;
  double local_480;
  QStroker *local_478;
  QStroker *local_470;
  QStroker *pQStack_468;
  QStroker *local_460;
  QStroker *pQStack_458;
  QStroker *local_450;
  QStroker *pQStack_448;
  QStroker *local_440;
  QStroker *local_438;
  QStroker *local_430;
  QStroker *local_428;
  double local_400;
  QStroker *local_3f8;
  undefined8 auStack_3f0 [126];
  
  cVar8 = '\x01';
  FUN_00366c5c(auStack_4c0);
  local_510 = local_4b8;
  local_508 = local_4b0;
  dVar12 = *(double *)(param_6 + 0x68) * 0.5;
  local_500 = local_4b8;
  pQStack_4f8 = local_4b0;
  while ((int)param_5[1] < *(int *)(*param_5 + 4)) {
    FUN_00366c5c(local_4a8,param_5);
    pQVar2 = pQStack_498;
    pQVar11 = local_4a0;
    pQVar10 = pQStack_4f8;
    pQVar1 = local_500;
    if (local_4a8[0] == 1) {
      local_450 = local_4a0;
      pQStack_448 = pQStack_498;
      local_478 = local_500;
      local_470 = pQStack_4f8;
      local_460 = local_500;
      pQStack_458 = pQStack_4f8;
      local_440 = local_4a0;
      local_438 = pQStack_498;
      cVar5 = FUN_003329c8(&local_478,&local_440);
      if (cVar5 == '\0') {
        local_440 = (QStroker *)FUN_002e65d0((QPointF *)&local_460);
        local_438 = param_2;
        local_430 = param_3;
        local_428 = param_4;
        QLineF::setLength(dVar12);
        param_3 = local_430;
        FUN_00340698((double)local_430 - (double)local_440,(double)local_428 - (double)local_438,
                     (QPointF *)&local_460);
        if (cVar8 == '\0') {
          QStroker::joinPoints
                    (pQVar1,pQVar10,param_6,(QPointF *)&local_460,*(undefined4 *)(param_6 + 0x7c));
        }
        else {
          if (param_7 == '\0') {
            FUN_00366b54(local_460,pQStack_458,param_6);
          }
          else {
            QStroker::joinPoints
                      (pQVar1,pQVar10,param_6,(QPointF *)&local_460,*(undefined4 *)(param_6 + 0x78))
            ;
          }
          *param_8 = (ulong)local_460;
          param_8[1] = (ulong)pQStack_458;
          param_8[2] = (ulong)local_450;
          param_8[3] = (ulong)pQStack_448;
        }
        cVar8 = '\0';
        param_2 = pQStack_448;
        FUN_00366b78(local_450,param_6);
        local_500 = pQVar11;
        pQStack_4f8 = pQVar2;
      }
    }
    else if (local_4a8[0] == 2) {
      FUN_00366c5c(auStack_490,param_5);
      FUN_00366c5c(&local_478,param_5);
      pQVar4 = pQStack_468;
      pQVar3 = local_470;
      pQVar10 = pQStack_4f8;
      pQVar1 = local_500;
      local_4e0 = pQVar11;
      pQStack_4d8 = pQVar2;
      local_4d0 = local_488;
      local_4f0 = local_500;
      pQStack_4e8 = pQStack_4f8;
      local_4c8 = local_480;
      local_460 = local_470;
      pQStack_458 = pQStack_468;
      QBezier::fromPoints((QBezier *)&local_4f0,(QPointF *)&local_4e0,(QPointF *)&local_4d0,
                          (QPointF *)&local_460,param_9);
      param_2 = (QStroker *)(ulong)(uint)(float)*(double *)(param_6 + 0x38);
      iVar6 = QBezier::shifted((QBezier *)&local_440,(QBezier *)&local_400,0x10,dVar12,
                               (float)*(double *)(param_6 + 0x38));
      if (iVar6 != 0) {
        local_460 = (QStroker *)FUN_00366be4((QBezier *)&local_440);
        local_4c8 = (double)local_3f8 - (double)local_438;
        local_4d0 = local_400 - (double)local_440;
        pQVar11 = local_440;
        pQStack_458 = param_2;
        local_450 = param_3;
        pQStack_448 = param_4;
        FUN_00366a94((QPointF *)&local_460,(QPointF *)&local_4d0);
        if (cVar8 == '\0') {
          QStroker::joinPoints(pQVar1,param_6,(QPointF *)&local_460,*(undefined4 *)(param_6 + 0x7c))
          ;
          param_2 = pQVar10;
          param_3 = pQVar11;
        }
        else {
          if (param_7 == '\0') {
            pQVar10 = local_3f8;
            FUN_00366b54(local_400,param_6);
          }
          else {
            QStroker::joinPoints
                      (pQVar1,param_6,(QPointF *)&local_460,*(undefined4 *)(param_6 + 0x78));
          }
          *param_8 = (ulong)local_460;
          param_8[1] = (ulong)pQStack_458;
          param_8[2] = (ulong)local_450;
          param_8[3] = (ulong)pQStack_448;
          param_2 = pQVar10;
          param_3 = pQVar11;
        }
        puVar7 = auStack_3f0;
        for (iVar9 = 0; iVar9 < iVar6; iVar9 = iVar9 + 1) {
          param_2 = (QStroker *)puVar7[1];
          param_3 = (QStroker *)puVar7[2];
          param_4 = (QStroker *)puVar7[3];
          FUN_00366b9c(*puVar7,param_6);
          puVar7 = puVar7 + 8;
        }
        cVar8 = '\0';
      }
      local_500 = pQVar3;
      pQStack_4f8 = pQVar4;
    }
  }
  cVar5 = FUN_00366b18(&local_510,&local_500);
  if (cVar5 != '\0') {
    if (cVar8 == '\0') {
      QStroker::joinPoints(local_500,pQStack_4f8,param_6,param_8,*(undefined4 *)(param_6 + 0x7c));
    }
    else {
      cVar5 = cVar8;
    }
  }
  return cVar5;
}

