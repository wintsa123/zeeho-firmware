// 功能：QDateTimeParser：解析 格式。
// rea decompile_all
// name: QDateTimeParser::parseFormat
// address: 0x227458
// body: available
// range: 0x227458-0x227bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::parseFormat(QString const&) */

char __thiscall QDateTimeParser::parseFormat(QDateTimeParser *this,QString *param_1)

{
  int iVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int local_4c;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  cVar2 = ::operator==(param_1,(QString *)(this + 0x70));
  if ((cVar2 == '\0') || (*(int *)(*(long *)param_1 + 4) == 0)) {
    uVar14 = 0;
    iVar15 = -1;
    local_38 = &QArrayData::shared_null;
    iVar16 = 0;
    iVar13 = 0;
    local_30 = &QListData::shared_null;
    iVar1 = *(int *)(*(long *)param_1 + 4);
    local_4c = 0x30;
    for (iVar12 = 0; iVar12 < iVar1; iVar12 = iVar12 + 1) {
      sVar3 = FUN_001d9994(param_1,iVar12);
      if (sVar3 == 0x27) {
        iVar16 = iVar16 + 1;
        iVar15 = iVar12;
        if (local_4c == 0x27) {
          if ((0 < iVar12) && (sVar3 = FUN_001d9994(param_1,iVar12 + -1), sVar3 != 0x5c)) {
            local_4c = 0x30;
          }
        }
        else {
          local_4c = 0x27;
        }
      }
      else if ((local_4c != 0x27) && (uVar4 = FUN_001d9994(param_1,iVar12), uVar4 < 0x100)) {
        uVar4 = uVar4 & 0xff;
        if (uVar4 == 0x68) {
LAB_002275c0:
          if (*(int *)(this + 0x80) != 0xe) {
            uVar7 = 0x10;
            if (uVar4 != 0x68) {
              uVar7 = 0x20;
            }
            local_10 = (undefined4 *)CONCAT44(iVar12 - iVar16,uVar7);
            local_8 = 0;
            uVar6 = FUN_002224d4(param_1,iVar12,2);
            local_8 = CONCAT44(local_8._4_4_,uVar6);
                    /* try { // try from 00227604 to 0022797b has its CatchHandler @ 00227c04 */
            FUN_00228418(&local_38,&local_10);
            FUN_00222f38(&local_30,param_1,iVar13,iVar12 - iVar13,iVar15);
            uVar14 = uVar14 | uVar7;
            iVar12 = iVar12 + (int)local_8 + -1;
            iVar13 = iVar12 + 1;
          }
        }
        else if (uVar4 < 0x69) {
          if (uVar4 == 0x4d) {
            if (*(int *)(this + 0x80) != 0xf) {
              local_20 = CONCAT44(iVar12 - iVar16,0x200);
              local_18 = 0;
              uVar6 = FUN_002224d4(param_1,iVar12,4);
              local_18 = CONCAT44(local_18._4_4_,uVar6);
              FUN_00228418(&local_38,&local_20);
              QString::midRef(param_1,iVar13,iVar12 - iVar13);
              FUN_00222840(auStack_28,&local_10);
                    /* try { // try from 00227984 to 00227987 has its CatchHandler @ 00227bd4 */
              FUN_001a2948(&local_30,auStack_28);
              uVar14 = uVar14 | 0x200;
              FUN_00198570(auStack_28);
              iVar12 = iVar12 + (int)local_18 + -1;
              iVar13 = iVar12 + 1;
            }
          }
          else if (uVar4 < 0x4e) {
            if (uVar4 == 0x41) goto LAB_00227824;
            if (uVar4 == 0x48) goto LAB_002275c0;
          }
          else if (uVar4 == 0x61) {
LAB_00227824:
            if (*(int *)(this + 0x80) != 0xe) {
              local_10 = (undefined4 *)CONCAT44(iVar12 - iVar16,1);
              local_8 = (ulong)(uVar4 == 0x41);
              FUN_00228418(&local_38,&local_10);
              FUN_00222f38(&local_30,param_1,iVar13,iVar12 - iVar13,iVar15);
              iVar13 = iVar12 + 1;
              uVar14 = uVar14 | 1;
              if (iVar13 < *(int *)(*(long *)param_1 + 4)) {
                sVar5 = FUN_001d9994(param_1,iVar13);
                sVar3 = 0x50;
                if (uVar4 != 0x41) {
                  sVar3 = 0x70;
                }
                if (sVar3 == sVar5) {
                  iVar12 = iVar13;
                }
              }
              iVar13 = iVar12 + 1;
            }
          }
          else if ((uVar4 == 100) && (*(int *)(this + 0x80) != 0xf)) {
            uVar7 = FUN_002224d4(param_1,iVar12,4);
            if (uVar7 == 4) {
              uVar6 = 0x2000;
            }
            else {
              uVar6 = 0x1000;
              if (uVar7 != 3) {
                uVar6 = 0x100;
              }
            }
            local_10 = (undefined4 *)CONCAT44(iVar12 - iVar16,uVar6);
            goto LAB_00227908;
          }
        }
        else if (uVar4 == 0x74) {
          if (*(int *)(this + 0x80) != 0xf) {
            local_10 = (undefined4 *)CONCAT44(iVar12 - iVar16,0x40);
            local_8 = 0;
            uVar6 = FUN_002224d4(param_1,iVar12,4);
            local_8 = CONCAT44(local_8._4_4_,uVar6);
            FUN_00228418(&local_38,&local_10);
            FUN_00222f38(&local_30,param_1,iVar13,iVar12 - iVar13,iVar15);
            uVar14 = uVar14 | 0x40;
            iVar12 = iVar12 + (int)local_8 + -1;
            iVar13 = iVar12 + 1;
          }
        }
        else if (uVar4 < 0x75) {
          if (uVar4 == 0x6d) {
            if (*(int *)(this + 0x80) != 0xe) {
              local_10 = (undefined4 *)CONCAT44(iVar12 - iVar16,8);
              local_8 = 0;
              uVar6 = FUN_002224d4(param_1,iVar12,2);
              local_8 = CONCAT44(local_8._4_4_,uVar6);
              FUN_00228418(&local_38,&local_10);
              FUN_00222f38(&local_30,param_1,iVar13,iVar12 - iVar13,iVar15);
              uVar14 = uVar14 | 8;
              iVar12 = iVar12 + (int)local_8 + -1;
              iVar13 = iVar12 + 1;
            }
          }
          else if ((uVar4 == 0x73) && (*(int *)(this + 0x80) != 0xe)) {
            local_10 = (undefined4 *)CONCAT44(iVar12 - iVar16,4);
            local_8 = 0;
            uVar6 = FUN_002224d4(param_1,iVar12,2);
            local_8 = CONCAT44(local_8._4_4_,uVar6);
            FUN_00228418(&local_38,&local_10);
            FUN_00222f38(&local_30,param_1,iVar13,iVar12 - iVar13,iVar15);
            uVar14 = uVar14 | 4;
            iVar12 = iVar12 + (int)local_8 + -1;
            iVar13 = iVar12 + 1;
          }
        }
        else if (uVar4 == 0x79) {
          if ((*(int *)(this + 0x80) != 0xf) && (iVar8 = FUN_002224d4(param_1,iVar12,4), 1 < iVar8))
          {
            uVar6 = 0x400;
            if (iVar8 != 4) {
              uVar6 = 0x800;
            }
            local_10 = (undefined4 *)CONCAT44(iVar12 - iVar16,uVar6);
            uVar7 = 4;
            if (iVar8 != 4) {
              uVar7 = 2;
            }
LAB_00227908:
            local_8 = (ulong)uVar7;
            FUN_00228418(&local_38,&local_10);
                    /* try { // try from 002279c4 to 00227ae7 has its CatchHandler @ 00227c04 */
            FUN_00222f38(&local_30,param_1,iVar13,iVar12 - iVar13,iVar15);
            iVar12 = iVar12 + (int)local_8 + -1;
            iVar13 = iVar12 + 1;
            uVar14 = uVar14 | (uint)local_10;
          }
        }
        else if ((uVar4 == 0x7a) && (*(int *)(this + 0x80) != 0xe)) {
          local_10 = (undefined4 *)CONCAT44(iVar12 - iVar16,2);
          local_8 = 0;
          iVar8 = FUN_002224d4(param_1,iVar12,3);
          uVar6 = 3;
          if (iVar8 < 3) {
            uVar6 = 1;
          }
          local_8 = CONCAT44(local_8._4_4_,uVar6);
          FUN_00228418(&local_38,&local_10);
          FUN_00222f38(&local_30,param_1,iVar13,iVar12 - iVar13,iVar15);
          uVar14 = uVar14 | 2;
          iVar12 = iVar12 + (int)local_8 + -1;
          iVar13 = iVar12 + 1;
        }
      }
    }
    iVar16 = local_38[1];
    if ((iVar16 == 0) && (*(int *)(this + 0x8c) == 1)) {
      cVar2 = '\0';
    }
    else {
      if ((uVar14 & 0x11) == 0x10) {
        for (iVar12 = 0; iVar12 < iVar16; iVar12 = iVar12 + 1) {
          piVar9 = (int *)FUN_002284f8(&local_38,iVar12);
          if (*piVar9 == 0x10) {
            *piVar9 = 0x20;
          }
        }
      }
      if (iVar13 < iVar1) {
        FUN_00222f38(&local_30,param_1,iVar13,iVar13 - iVar1,iVar15);
      }
      else {
        local_10 = &QArrayData::shared_null;
                    /* try { // try from 00227b04 to 00227b07 has its CatchHandler @ 00227bf8 */
        FUN_001a2948(&local_30,&local_10);
        FUN_00198570(&local_10);
      }
      QString::operator=((QString *)(this + 0x70),param_1);
      if (*(undefined4 **)(this + 0x68) != local_30) {
                    /* try { // try from 00227b38 to 00227b73 has its CatchHandler @ 00227c04 */
        FUN_001f31ac(&local_20,&local_30);
        uVar10 = *(undefined8 *)(this + 0x68);
        *(undefined8 *)(this + 0x68) = local_20;
        local_20 = uVar10;
        FUN_0019e79c(&local_20);
      }
      if (local_38 != *(undefined4 **)(this + 0x20)) {
        FUN_00228570(&local_10,&local_38);
        puVar11 = *(undefined4 **)(this + 0x20);
        *(undefined4 **)(this + 0x20) = local_10;
        local_10 = puVar11;
        FUN_00228234(&local_10);
      }
      cVar2 = '\x01';
      *(uint *)(this + 0xc) = uVar14;
      *(undefined4 *)(this + 0x3c) = 0xffffffff;
    }
    FUN_0019e79c(&local_30);
    FUN_00228234(&local_38);
  }
  return cVar2;
}

