// 功能：功能未能确认；可见对 QString::toLatin1_helper、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_00280bb8
// address: 0x280bb8
// body: available
// range: 0x280bb8-0x281133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00280bb8(uint param_1,uint param_2,byte *param_3,long *param_4,undefined8 param_5,
                 uint param_6,char param_7,long param_8,undefined8 param_9)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  uint uVar12;
  ulong uVar13;
  QString *pQVar14;
  uint uVar15;
  ulong uVar16;
  long local_38;
  long local_28;
  char local_20 [24];
  undefined8 uStack_8;
  
  *(undefined8 *)(param_8 + 8) = 0;
  *(undefined8 *)(param_8 + 0x10) = 0;
  *(undefined8 *)(param_8 + 0x18) = 0;
  uVar13 = (ulong)param_6;
  lVar7 = FUN_0027e5c4();
  cVar5 = FUN_002850bc(lVar7 + 0x10);
  if (cVar5 != '\0') {
    lVar7 = FUN_0027e5c4();
    uStack_8 = *(undefined8 *)(lVar7 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QString::toLatin1_helper((QString *)(param_3 + 8));
    QMessageLogger::debug
              (local_20,"  REMARK: looking for best foundry for family \'%s\' [%d]",
               local_28 + *(long *)(local_28 + 0x10),(ulong)*(uint *)(param_3 + 0x18));
    FUN_002016dc(&local_28);
  }
  local_38 = 0;
  do {
    if (*(int *)(param_3 + 0x18) <= (int)local_38) {
      return param_1;
    }
    pQVar14 = *(QString **)(*(long *)(param_3 + 0x20) + local_38 * 8);
    if ((*(int *)(*param_4 + 4) == 0) || (iVar6 = QString::compare(pQVar14,param_4,0), iVar6 == 0))
    {
      lVar7 = FUN_0027e5c4();
      cVar5 = FUN_002850bc(lVar7 + 0x10);
      if (cVar5 != '\0') {
        lVar7 = FUN_0027e5c4();
        uStack_8 = *(undefined8 *)(lVar7 + 8);
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        if (*(int *)(*(long *)pQVar14 + 4) == 0) {
          pcVar11 = "-- none --";
          cVar5 = '\0';
        }
        else {
          QString::toLatin1_helper(pQVar14);
          pcVar11 = (char *)(local_28 + *(long *)(local_28 + 0x10));
        }
        QMessageLogger::debug
                  (local_20,"          looking for matching style in foundry \'%s\' %d",pcVar11,
                   (ulong)*(uint *)(pQVar14 + 8));
        if (cVar5 != '\0') {
          FUN_002016dc(&local_28);
        }
      }
      lVar7 = FUN_00280a64(pQVar14,param_5,param_9);
      uVar12 = param_6;
      if ((*(byte *)(lVar7 + 4) >> 1 & 1) == 0) {
        if ((param_2 & 0x10) == 0) goto LAB_00280ff4;
        lVar7 = FUN_0027e5c4();
        cVar5 = FUN_002850bc(lVar7 + 0x10);
        if (cVar5 == '\0') goto LAB_00280d84;
        lVar7 = FUN_0027e5c4();
        uStack_8 = *(undefined8 *)(lVar7 + 8);
        pcVar11 = "            ForceOutline set, but not smoothly scalable";
LAB_00280d64:
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        QMessageLogger::debug(local_20,pcVar11);
      }
      else {
        if ((param_2 & 0x10) == 0) {
LAB_00280ff4:
          lVar9 = FUN_0027e644(lVar7,uVar13,0);
          if (lVar9 == 0) {
            if ((*(byte *)(lVar7 + 4) >> 1 & 1) != 0) goto LAB_00280dac;
            goto LAB_00280f3c;
          }
          lVar10 = FUN_0027e5c4();
          cVar5 = FUN_002850bc(lVar10 + 0x10);
          if (cVar5 != '\0') {
            lVar10 = FUN_0027e5c4();
            uStack_8 = *(undefined8 *)(lVar10 + 8);
            local_20[0] = '\x02';
            local_20[1] = '\0';
            local_20[2] = '\0';
            local_20[3] = '\0';
            local_20[4] = '\0';
            local_20[5] = '\0';
            local_20[6] = '\0';
            local_20[7] = '\0';
            local_20[8] = '\0';
            local_20[9] = '\0';
            local_20[10] = '\0';
            local_20[0xb] = '\0';
            local_20[0xc] = '\0';
            local_20[0xd] = '\0';
            local_20[0xe] = '\0';
            local_20[0xf] = '\0';
            local_20[0x10] = '\0';
            local_20[0x11] = '\0';
            local_20[0x12] = '\0';
            local_20[0x13] = '\0';
            local_20[0x14] = '\0';
            local_20[0x15] = '\0';
            local_20[0x16] = '\0';
            local_20[0x17] = '\0';
            QMessageLogger::debug
                      (local_20,"          found exact size match (%d pixels)",
                       (ulong)*(ushort *)(lVar9 + 8));
          }
LAB_00281048:
          uVar12 = (uint)*(ushort *)(lVar9 + 8);
        }
        else {
LAB_00280dac:
          if (((param_2 >> 1 & 1) == 0) && (lVar9 = FUN_0027e644(lVar7,0xffffffff,0), lVar9 != 0)) {
            lVar10 = FUN_0027e5c4();
            cVar5 = FUN_002850bc(lVar10 + 0x10);
            if (cVar5 != '\0') {
              lVar10 = FUN_0027e5c4();
              uStack_8 = *(undefined8 *)(lVar10 + 8);
              pcVar11 = "          found smoothly scalable font (%d pixels)";
LAB_00280dfc:
              local_20[0x10] = '\0';
              local_20[0x11] = '\0';
              local_20[0x12] = '\0';
              local_20[0x13] = '\0';
              local_20[0x14] = '\0';
              local_20[0x15] = '\0';
              local_20[0x16] = '\0';
              local_20[0x17] = '\0';
              local_20[8] = '\0';
              local_20[9] = '\0';
              local_20[10] = '\0';
              local_20[0xb] = '\0';
              local_20[0xc] = '\0';
              local_20[0xd] = '\0';
              local_20[0xe] = '\0';
              local_20[0xf] = '\0';
              local_20[0] = '\x02';
              local_20[1] = '\0';
              local_20[2] = '\0';
              local_20[3] = '\0';
              local_20[4] = '\0';
              local_20[5] = '\0';
              local_20[6] = '\0';
              local_20[7] = '\0';
              QMessageLogger::debug(local_20,pcVar11,uVar13);
            }
          }
          else {
LAB_00280f3c:
            if ((((*(byte *)(lVar7 + 4) & 1) == 0) || ((param_2 >> 5 & 1) == 0)) ||
               (lVar9 = FUN_0027e644(lVar7,0,0), lVar9 == 0)) {
              uVar15 = 0xffffffff;
              lVar9 = 0;
              for (lVar10 = 0; (int)lVar10 < *(int *)(lVar7 + 4) >> 2; lVar10 = lVar10 + 1) {
                lVar1 = *(long *)(lVar7 + 8) + lVar10 * 0x10;
                uVar2 = *(ushort *)(lVar1 + 8);
                uVar3 = uVar2 - param_6;
                if ((int)(uint)uVar2 < (int)param_6) {
                  uVar3 = (param_6 - uVar2) + 1;
                }
                if (uVar3 < uVar15) {
                  lVar9 = FUN_0027e5c4();
                  cVar5 = FUN_002850bc(lVar9 + 0x10);
                  lVar9 = lVar1;
                  uVar15 = uVar3;
                  if (cVar5 != '\0') {
                    lVar8 = FUN_0027e5c4();
                    uStack_8 = *(undefined8 *)(lVar8 + 8);
                    local_20[0] = '\x02';
                    local_20[1] = '\0';
                    local_20[2] = '\0';
                    local_20[3] = '\0';
                    local_20[4] = '\0';
                    local_20[5] = '\0';
                    local_20[6] = '\0';
                    local_20[7] = '\0';
                    local_20[8] = '\0';
                    local_20[9] = '\0';
                    local_20[10] = '\0';
                    local_20[0xb] = '\0';
                    local_20[0xc] = '\0';
                    local_20[0xd] = '\0';
                    local_20[0xe] = '\0';
                    local_20[0xf] = '\0';
                    local_20[0x10] = '\0';
                    local_20[0x11] = '\0';
                    local_20[0x12] = '\0';
                    local_20[0x13] = '\0';
                    local_20[0x14] = '\0';
                    local_20[0x15] = '\0';
                    local_20[0x16] = '\0';
                    local_20[0x17] = '\0';
                    QMessageLogger::debug
                              (local_20,"          best size so far: %3d (%d)",
                               (ulong)*(ushort *)(lVar1 + 8),uVar13);
                  }
                }
              }
              if (lVar9 == 0) {
                lVar7 = FUN_0027e5c4();
                cVar5 = FUN_002850bc(lVar7 + 0x10);
                if (cVar5 == '\0') goto LAB_00280d84;
                lVar7 = FUN_0027e5c4();
                uStack_8 = *(undefined8 *)(lVar7 + 8);
                pcVar11 = "          no size supports the script we want";
                goto LAB_00280d64;
              }
              if (((*(byte *)(lVar7 + 4) & 1) != 0) && ((param_2 >> 6 & 1) == 0)) {
                uVar3 = 0;
                if (param_6 != 0) {
                  uVar3 = (uVar15 * 10) / param_6;
                }
                if (1 < uVar3) {
                  lVar9 = FUN_0027e644(lVar7,0,0);
                  goto LAB_0028104c;
                }
              }
              goto LAB_00281048;
            }
            lVar10 = FUN_0027e5c4();
            cVar5 = FUN_002850bc(lVar10 + 0x10);
            if (cVar5 != '\0') {
              lVar10 = FUN_0027e5c4();
              uStack_8 = *(undefined8 *)(lVar10 + 8);
              pcVar11 = "          found bitmap scalable font (%d pixels)";
              goto LAB_00280dfc;
            }
          }
        }
LAB_0028104c:
        if (param_7 == '*') {
LAB_00280ef0:
          uVar16 = 0;
        }
        else {
          if (param_7 == 'm') {
            uVar15 = (uint)((*param_3 & 2) == 0);
          }
          else {
            if (param_7 != 'p') goto LAB_00280ef0;
            uVar15 = *param_3 >> 1 & 1;
          }
          uVar16 = (ulong)(uVar15 << 0xe);
        }
        cVar5 = FUN_00284cc4(param_5,lVar7);
        if (cVar5 == '\0') {
          uVar16 = (ulong)((int)uVar16 + 0x2000);
        }
        if (((*(byte *)(lVar7 + 4) >> 1 & 1) == 0) && (*(ushort *)(lVar9 + 8) != uVar12)) {
          uVar16 = (ulong)((int)uVar16 + 0x1000);
        }
        if (param_6 != uVar12) {
          iVar4 = uVar12 - param_6;
          iVar6 = -iVar4;
          if (-1 < iVar4) {
            iVar6 = iVar4;
          }
          uVar16 = (ulong)(uint)((int)uVar16 + iVar6);
        }
        if ((uint)uVar16 < param_1) {
          lVar10 = FUN_0027e5c4();
          cVar5 = FUN_002850bc(lVar10 + 0x10);
          if (cVar5 != '\0') {
            lVar10 = FUN_0027e5c4();
            uStack_8 = *(undefined8 *)(lVar10 + 8);
            local_20[0x10] = '\0';
            local_20[0x11] = '\0';
            local_20[0x12] = '\0';
            local_20[0x13] = '\0';
            local_20[0x14] = '\0';
            local_20[0x15] = '\0';
            local_20[0x16] = '\0';
            local_20[0x17] = '\0';
            local_20[0] = '\x02';
            local_20[1] = '\0';
            local_20[2] = '\0';
            local_20[3] = '\0';
            local_20[4] = '\0';
            local_20[5] = '\0';
            local_20[6] = '\0';
            local_20[7] = '\0';
            local_20[8] = '\0';
            local_20[9] = '\0';
            local_20[10] = '\0';
            local_20[0xb] = '\0';
            local_20[0xc] = '\0';
            local_20[0xd] = '\0';
            local_20[0xe] = '\0';
            local_20[0xf] = '\0';
            QMessageLogger::debug
                      (local_20,"          found a match: score %x best score so far %x",uVar16,
                       (ulong)param_1);
          }
          *(QString **)(param_8 + 8) = pQVar14;
          *(long *)(param_8 + 0x10) = lVar7;
          *(long *)(param_8 + 0x18) = lVar9;
          param_1 = (uint)uVar16;
        }
        else {
          lVar7 = FUN_0027e5c4();
          cVar5 = FUN_002850bc(lVar7 + 0x10);
          if (cVar5 != '\0') {
            lVar7 = FUN_0027e5c4();
            uStack_8 = *(undefined8 *)(lVar7 + 8);
            local_20[0x10] = '\0';
            local_20[0x11] = '\0';
            local_20[0x12] = '\0';
            local_20[0x13] = '\0';
            local_20[0x14] = '\0';
            local_20[0x15] = '\0';
            local_20[0x16] = '\0';
            local_20[0x17] = '\0';
            local_20[0] = '\x02';
            local_20[1] = '\0';
            local_20[2] = '\0';
            local_20[3] = '\0';
            local_20[4] = '\0';
            local_20[5] = '\0';
            local_20[6] = '\0';
            local_20[7] = '\0';
            local_20[8] = '\0';
            local_20[9] = '\0';
            local_20[10] = '\0';
            local_20[0xb] = '\0';
            local_20[0xc] = '\0';
            local_20[0xd] = '\0';
            local_20[0xe] = '\0';
            local_20[0xf] = '\0';
            QMessageLogger::debug
                      (local_20,"          score %x no better than best %x",uVar16,(ulong)param_1);
          }
        }
      }
    }
LAB_00280d84:
    local_38 = local_38 + 1;
  } while( true );
}

