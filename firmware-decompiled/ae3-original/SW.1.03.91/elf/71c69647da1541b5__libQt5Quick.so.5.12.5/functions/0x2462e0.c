// 功能：功能未能确认；可见对 QTextCharFormat::QTextCharFormat、QTextFormat 的调用。
// rea decompile_all
// name: FUN_002462e0
// address: 0x2462e0
// body: available
// range: 0x2462e0-0x2467c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002462e0(long *param_1)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  char cVar4;
  char cVar5;
  QTextFormat *pQVar6;
  long lVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  short *psVar14;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  short *local_20;
  int local_18;
  int local_14;
  QTextCharFormat aQStack_10 [16];
  
  iVar13 = 0;
  local_28 = &QArrayData::shared_null;
  local_38 = &QArrayData::shared_null;
  local_30 = &QArrayData::shared_null;
  cVar5 = '\0';
  FUN_00246984(&local_28,*(undefined4 *)(*param_1 + 4));
  iVar11 = 0;
  iVar10 = 0;
  *(bool *)(param_1 + 8) = *(int *)(*(long *)param_1[2] + 0xc) != *(int *)(*(long *)param_1[2] + 8);
  local_20 = (short *)(*param_1 + *(long *)(*param_1 + 0x10));
  do {
    sVar1 = *local_20;
    if (sVar1 == 0) {
      if (iVar11 != 0) {
        FUN_002447a8(param_1,param_1,iVar10,iVar11,&local_28);
      }
      iVar10 = *(int *)((long)local_28 + 4);
      if ((iVar13 != iVar10) && (*(int *)((long)local_30 + 4) != 0)) {
        if (cVar5 == '\0') {
          if (*(int *)((long)local_38 + 4) != 0) {
            lVar7 = FUN_002470a8(&local_38);
            *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + (iVar10 - iVar13);
          }
        }
        else {
          QTextCharFormat::QTextCharFormat(aQStack_10);
          pQVar6 = (QTextFormat *)FUN_002474cc(&local_30);
          QTextFormat::operator=((QTextFormat *)aQStack_10,pQVar6);
          local_14 = *(int *)((long)local_28 + 4) - iVar13;
          local_18 = iVar13;
          FUN_00246f94(&local_38,&local_18);
          QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
        }
      }
      QTextLayout::setText((QString *)param_1[1]);
      QTextLayout::setFormats((QVector *)param_1[1]);
      FUN_0021a56c(&local_28);
      cVar5 = FUN_00217750(local_30);
      if (cVar5 == '\0') {
        FUN_00244564(local_30);
      }
      cVar5 = FUN_00217750(local_38);
      if (cVar5 == '\0') {
        FUN_002445c0(local_38);
      }
      return;
    }
    if (sVar1 == 0x3c) {
      if (iVar11 == 0) {
        if (*(char *)((long)param_1 + 0x42) != '\0') {
          QString::append(&local_28,0x20);
          *(undefined1 *)((long)param_1 + 0x42) = 0;
          *(undefined1 *)((long)param_1 + 0x43) = 1;
        }
      }
      else {
        FUN_002447a8(param_1,param_1,iVar10,iVar11,&local_28);
      }
      iVar10 = *(int *)((long)local_28 + 4);
      if ((iVar13 != iVar10) && (*(int *)((long)local_30 + 4) != 0)) {
        if (cVar5 == '\0') {
          if (*(int *)((long)local_38 + 4) != 0) {
            lVar7 = FUN_002470a8(&local_38);
            *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + (iVar10 - iVar13);
          }
        }
        else {
          QTextCharFormat::QTextCharFormat(aQStack_10);
          pQVar6 = (QTextFormat *)FUN_002474cc(&local_30);
          QTextFormat::operator=((QTextFormat *)aQStack_10,pQVar6);
          cVar5 = '\0';
          local_14 = *(int *)((long)local_28 + 4) - iVar13;
          local_18 = iVar13;
          FUN_00246f94(&local_38,(QTextFormat *)&local_18);
          QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
        }
      }
      iVar13 = *(int *)((long)local_28 + 4);
      if (local_20[1] == 0x2f) {
        local_20 = local_20 + 2;
        cVar4 = FUN_00245fc0(param_1,&local_20,param_1,&local_28);
        if ((cVar4 != '\0') && (*(int *)((long)local_30 + 4) != 0)) {
          FUN_0024745c(&local_30);
          QTextFormat::QTextFormat
                    ((QTextFormat *)&local_18,
                     (QTextFormat *)
                     ((long)local_30 +
                     local_30[2] + -0x10 + (long)*(int *)((long)local_30 + 4) * 0x10));
          uVar2 = *(int *)((long)local_30 + 4) - 1;
          if ((int)(*(uint *)(local_30 + 1) & 0x7fffffff) < (int)uVar2) {
            uVar12 = 8;
            uVar9 = uVar2;
          }
          else {
            uVar12 = 0;
            uVar9 = *(uint *)(local_30 + 1) & 0x7fffffff;
          }
          FUN_00247210(&local_30,uVar2,uVar9,uVar12);
          QTextFormat::~QTextFormat((QTextFormat *)&local_18);
          cVar5 = cVar4;
        }
      }
      else {
        local_20 = local_20 + 1;
        QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_18);
        if (*(int *)((long)local_30 + 4) != 0) {
          pQVar6 = (QTextFormat *)FUN_002474cc(&local_30);
          QTextFormat::operator=((QTextFormat *)&local_18,pQVar6);
        }
        cVar4 = FUN_00245900(param_1,&local_20,param_1,&local_28,(QTextFormat *)&local_18);
        if (cVar4 != '\0') {
          FUN_0024750c(&local_30,(QTextFormat *)&local_18);
          cVar5 = cVar4;
        }
        QTextFormat::~QTextFormat((QTextFormat *)&local_18);
      }
LAB_002464ac:
      iVar11 = 0;
      iVar10 = (int)((long)local_20 - (*param_1 + *(long *)(*param_1 + 0x10)) >> 1) + 1;
    }
    else {
      if (sVar1 == 0x26) {
        local_20 = local_20 + 1;
        FUN_002447a8(param_1,param_1,iVar10,iVar11,&local_28);
        FUN_00244fb4(param_1,&local_20,param_1,&local_28);
        goto LAB_002464ac;
      }
      cVar4 = FUN_0024682c();
      if (cVar4 != '\0') {
        if (iVar11 != 0) {
          FUN_002447a8(param_1,param_1,iVar10,iVar11,&local_28);
        }
        if (*(char *)((long)param_1 + 0x41) == '\0') {
          *(byte *)((long)param_1 + 0x42) = *(byte *)((long)param_1 + 0x43) ^ 1;
          psVar3 = local_20;
          cVar4 = '\0';
          do {
            cVar8 = cVar4;
            psVar14 = psVar3;
            if (psVar14[1] == 0) {
              if (cVar8 != '\0') {
                local_20 = psVar14;
              }
              goto LAB_00246638;
            }
            cVar4 = FUN_0024682c();
            psVar3 = psVar14 + 1;
          } while (cVar4 != '\0');
          if (cVar8 != '\0') {
            local_20 = psVar14;
          }
        }
        else {
          if (*local_20 == 10) {
            QString::append(&local_28,0x2028);
            *(undefined1 *)(param_1 + 7) = 1;
            goto LAB_002464ac;
          }
          QString::append(&local_28,0xa0);
        }
LAB_00246638:
        *(undefined1 *)(param_1 + 7) = 0;
        goto LAB_002464ac;
      }
      iVar11 = iVar11 + 1;
    }
    if (*local_20 != 0) {
      local_20 = local_20 + 1;
    }
  } while( true );
}

