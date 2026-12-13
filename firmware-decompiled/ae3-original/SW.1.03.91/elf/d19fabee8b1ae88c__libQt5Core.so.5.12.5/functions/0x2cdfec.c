// 功能：功能未能确认；可见对 strncmp、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_002cdfec
// address: 0x2cdfec
// body: available
// range: 0x2cdfec-0x2ce583 inclusive
// range: 0x2ce5b8-0x2ce5df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_002cdfec(QByteArray *param_1,byte *param_2,byte *param_3,byte param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  ulong uVar10;
  undefined4 **ppuVar11;
  byte bVar12;
  byte bVar13;
  long lVar14;
  byte *pbVar15;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined8 local_38;
  undefined *local_30 [4];
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar10 = (long)param_3 - (long)param_2;
  iVar4 = (int)uVar10;
  local_48 = &QArrayData::shared_null;
  for (lVar14 = 1; iVar5 = (int)lVar14, iVar5 < iVar4; lVar14 = lVar14 + 1) {
    bVar13 = param_2[lVar14];
    if (bVar13 == 99) {
      iVar3 = strncmp((char *)(param_2 + lVar14 + 1),"onst",4);
      if ((iVar3 == 0) &&
         ((pbVar7 = param_2 + lVar14, iVar4 <= iVar5 + 5 ||
          (cVar2 = FUN_002cdc74(pbVar7[5]), cVar2 == '\0')))) {
        cVar2 = FUN_002cdc74(pbVar7[-1]);
        if (cVar2 == '\0') {
                    /* try { // try from 002ce0bc to 002ce18b has its CatchHandler @ 002ce5b0 */
          QByteArray::QByteArray((QByteArray *)&local_40,(char *)param_2,iVar4);
          puVar1 = local_48;
          local_48 = local_40;
          local_40 = puVar1;
          FUN_00198484((QByteArray *)&local_40);
          if (param_2[lVar14 + -1] == 0x20 || param_2[lVar14 + -1] == 9) {
            iVar5 = iVar5 + -1;
            iVar4 = 6;
          }
          else {
            iVar4 = 5;
          }
          QByteArray::remove((QByteArray *)&local_48,iVar5,iVar4);
          QByteArray::prepend((QByteArray *)&local_48,"const ");
          FUN_0019d338((QByteArray *)&local_48);
          param_2 = (byte *)((long)local_48 + *(long *)(local_48 + 4));
          FUN_0019d338((QByteArray *)&local_48);
          param_3 = (byte *)((long)local_48 + (long)(int)local_48[1] + *(long *)(local_48 + 4));
          break;
        }
      }
    }
    else if ((bVar13 < 0x3d) && ((0x1000044000000000U >> ((ulong)bVar13 & 0x3f) & 1) != 0)) break;
  }
  if (param_4 != 0) {
    pbVar7 = param_2 + 6;
    if (pbVar7 < param_3) {
      iVar4 = strncmp("const ",(char *)param_2,6);
      if (iVar4 == 0) {
        bVar13 = param_3[-1];
        uVar9 = (uint)bVar13;
        if (bVar13 == 0x26) {
          param_3 = param_3 + -1;
        }
        else {
          cVar2 = FUN_002cdc74(bVar13);
          if (cVar2 == '\0') {
            if (uVar9 == 0x3e) {
              param_2 = pbVar7;
            }
            goto LAB_002ce1c4;
          }
        }
        param_2 = pbVar7;
      }
    }
  }
LAB_002ce1c4:
  *(undefined4 **)param_1 = &QArrayData::shared_null;
                    /* try { // try from 002ce1d8 to 002ce46b has its CatchHandler @ 002ce5a8 */
  FUN_001e880c(param_1,uVar10 & 0xffffffff);
  iVar4 = strncmp("const ",(char *)param_2,6);
  if (iVar4 == 0) {
    param_2 = param_2 + 6;
    QByteArray::append(param_1,"const ");
  }
  iVar4 = strncmp("unsigned",(char *)param_2,8);
  if (iVar4 == 0) {
    if (param_2[8] != 0) {
      cVar2 = FUN_002cdc74();
      if (cVar2 != '\0') goto LAB_002ce368;
    }
    pbVar7 = param_2 + 8;
    iVar4 = strncmp(" int",(char *)pbVar7,4);
    if (iVar4 == 0) {
      QByteArray::append(param_1,"uint");
      param_2 = param_2 + 0xc;
    }
    else {
      iVar4 = strncmp(" long",(char *)pbVar7,5);
      if (iVar4 == 0) {
        pbVar7 = param_2 + 0xd;
        sVar6 = strlen((char *)pbVar7);
        if (3 < sVar6) {
          iVar4 = strncmp((char *)pbVar7," int",4);
          if (iVar4 == 0) goto LAB_002ce368;
          if (sVar6 != 4) {
            iVar4 = strncmp((char *)pbVar7," long",5);
            if (iVar4 == 0) goto LAB_002ce368;
          }
        }
        pcVar8 = "ulong";
      }
      else {
        iVar4 = strncmp(" short",(char *)pbVar7,6);
        if ((iVar4 == 0) || (iVar4 = strncmp(" char",(char *)pbVar7,5), iVar4 == 0))
        goto LAB_002ce368;
        pcVar8 = "uint";
      }
      QByteArray::append(param_1,pcVar8);
      param_2 = pbVar7;
    }
  }
  else {
    ppuVar11 = &local_40;
    local_40 = (undefined4 *)PTR_s_struct_00502d30;
    local_38 = DAT_00502d38;
    local_30[0] = PTR_s_class_00502d40;
    local_30[1] = (undefined *)DAT_00502d48;
    local_30[2] = PTR_s_enum_00502d50;
    local_30[3] = (undefined *)DAT_00502d58;
    local_10 = DAT_00502d60;
    uStack_8 = DAT_00502d68;
    do {
      iVar4 = *(int *)(ppuVar11 + 1);
      iVar5 = strncmp((char *)*ppuVar11,(char *)param_2,(long)iVar4);
      if (iVar5 == 0) {
        param_2 = param_2 + iVar4;
        break;
      }
      ppuVar11 = ppuVar11 + 2;
    } while (*ppuVar11 != (undefined4 *)0x0);
  }
LAB_002ce368:
  bVar13 = 0;
  do {
    do {
      if (param_2 == param_3) {
        FUN_00198484(&local_48);
        return param_1;
      }
      pbVar7 = param_2 + 1;
      bVar12 = *param_2;
      bVar13 = bVar13 | bVar12 == 0x2a;
      QByteArray::append(param_1,bVar12);
      param_2 = pbVar7;
      if (bVar12 == 0x3c) {
        iVar4 = 0;
        iVar5 = 1;
        pbVar15 = pbVar7;
        while (param_3 != pbVar15) {
          param_2 = pbVar15 + 1;
          bVar12 = *pbVar15;
          if ((bVar12 == 0x28) || ((bVar12 & 0xdf) == 0x5b)) {
            iVar4 = iVar4 + 1;
          }
          if ((bVar12 == 0x29) || ((bVar12 & 0xdf) == 0x5d)) {
            iVar4 = iVar4 + -1;
          }
          if (iVar4 == 0) {
            if (bVar12 == 0x3c) {
              iVar5 = iVar5 + 1;
LAB_002ce438:
              if (bVar12 != 0x2c || iVar5 != 1) goto LAB_002ce3e8;
              iVar5 = 1;
            }
            else if ((bVar12 != 0x3e) || (iVar5 = iVar5 + -1, iVar5 != 0)) goto LAB_002ce438;
            FUN_002cdfec((QByteArray *)&local_40,pbVar7,pbVar15,0);
                    /* try { // try from 002ce474 to 002ce477 has its CatchHandler @ 002ce584 */
            QByteArray::append(param_1,(QByteArray *)&local_40);
            FUN_00198484((QByteArray *)&local_40);
                    /* try { // try from 002ce488 to 002ce57f has its CatchHandler @ 002ce5a8 */
            QByteArray::append(param_1,bVar12);
            if (iVar5 == 0) {
              if (pbVar15[1] == 0x3e) {
                QByteArray::append(param_1,' ');
              }
              goto LAB_002ce4b0;
            }
            pbVar7 = param_2;
          }
LAB_002ce3e8:
          pbVar15 = param_2;
        }
        param_2 = param_3;
      }
LAB_002ce4b0:
      cVar2 = FUN_002cdc74(bVar12);
    } while (((((cVar2 != '\0') || (param_3 == param_2)) || ((long)param_3 - (long)param_2 < 5)) ||
             (iVar4 = strncmp("const",(char *)param_2,5), iVar4 != 0)) ||
            (((long)param_3 - (long)param_2 != 5 &&
             (cVar2 = FUN_002cdc74(param_2[5]), cVar2 != '\0'))));
    for (param_2 = param_2 + 5; param_3 != param_2; param_2 = param_2 + 1) {
      if (*param_2 != 0x20 && *param_2 != 9) goto LAB_002ce520;
    }
    param_2 = param_3;
LAB_002ce520:
    if ((param_4 == 0 || param_3 == param_2) || (*param_2 != 0x26)) {
      if ((param_4 & (bVar13 ^ 1)) == 0) {
        if (bVar13 == 0) {
          QByteArray::prepend(param_1,"const ");
        }
        else {
          QByteArray::append(param_1,"const");
        }
      }
      else {
        bVar13 = 0;
      }
    }
    else {
      param_2 = param_2 + 1;
    }
  } while( true );
}

