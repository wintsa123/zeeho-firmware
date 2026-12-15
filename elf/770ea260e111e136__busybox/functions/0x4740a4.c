// 功能：功能未能确认；可见对 strchr、strcpy 的调用。
// rea decompile_all
// name: FUN_004740a4
// address: 0x4740a4
// body: available
// range: 0x4740a4-0x4755df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004740a4(uint param_1)

{
  void *__dest;
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  ulong uVar13;
  long lVar14;
  undefined1 *puVar15;
  ulong uVar16;
  size_t sVar17;
  char *pcVar18;
  ulong uVar19;
  undefined8 uVar20;
  ulong *puVar21;
  byte *pbVar22;
  ulong uVar23;
  ulong *__ptr;
  byte *local_20;
  byte *local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  bVar1 = (byte)param_1;
  uVar8 = param_1 + 0xb;
  local_10 = 0;
  local_8 = 0;
  FUN_00471e24();
  puVar21 = DAT_004be038;
  if ((9 < uVar8) || ((1L << ((ulong)uVar8 & 0x3f) & 0x3f7U) == 0)) {
    if ((int)DAT_004be038[5] == 2) {
      if (param_1 == 0xfffffff8) goto switchD_004742c8_caseD_3;
      pcVar18 = (char *)DAT_004be038[2];
      if (*pcVar18 == '\n') {
        *(undefined4 *)(DAT_004be038 + 5) = 1;
        FUN_004707bc();
        goto LAB_00474124;
      }
      if ((int)param_1 < 1) {
        if (((param_1 & 0xff) < 0x20) || ((param_1 & 0xff) == 0x9b)) goto switchD_004742c8_caseD_b;
LAB_00474278:
        uVar13 = FUN_00470700(pcVar18,pcVar18,0,1);
        puVar21[2] = uVar13;
      }
      else if (param_1 != 0x1b) goto LAB_00474278;
      uVar20 = 2;
    }
    else {
LAB_00474124:
      if ((int)puVar21[5] != 1) goto LAB_004742a8;
      if (param_1 == 0xfffffff8) goto switchD_004742c8_caseD_5d;
      if (((int)param_1 < 1) && (((param_1 & 0xff) < 0x20 || ((param_1 & 0xff) == 0x9b))))
      goto switchD_004742c8_caseD_b;
      uVar20 = 3;
    }
    uVar13 = FUN_00473138(puVar21[2],param_1 & 0xff,uVar20);
    goto LAB_004742a0;
  }
LAB_004742a8:
  puVar21 = DAT_004be038;
  switch(uVar8) {
  case 0:
  case 0x11:
    uVar20 = 1;
    iVar6 = *(int *)((long)DAT_004be038 + 0x3c);
    goto LAB_00474400;
  case 1:
  case 0xd:
    iVar6 = *(int *)((long)DAT_004be038 + 0x3c);
    uVar20 = 0xffffffff;
LAB_00474400:
    uVar8 = iVar6 - 2;
LAB_00474418:
    FUN_00471354(uVar8,uVar20);
    break;
  case 2:
    uVar13 = DAT_004be038[2];
    if (DAT_004be038[1] - 1 <= uVar13) break;
    uVar13 = FUN_00470700(uVar13,uVar13,1,1);
    goto LAB_004742a0;
  case 3:
  case 0x74:
    goto switchD_004742c8_caseD_3;
  case 4:
  case 0x2f:
    while( true ) {
      uVar13 = FUN_00470f60(puVar21[2]);
      puVar21[2] = uVar13;
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
      if (iVar6 < 1) break;
      FUN_004710f4();
    }
    break;
  case 5:
    goto switchD_004742c8_caseD_5;
  case 6:
  case 0x13:
  case 0x73:
  case 0x8a:
    do {
      FUN_00470814();
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
    } while (0 < iVar6);
    break;
  case 7:
  case 0x2b:
  case 0x77:
    do {
      FUN_00470850();
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
    } while (0 < iVar6);
    break;
  case 8:
  case 0x15:
  case 0x75:
    do {
      FUN_004710f4();
      uVar13 = FUN_00470ec8(puVar21[2],*(int *)((long)puVar21 + 0x4c) + (int)puVar21[10]);
      puVar21[2] = uVar13;
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
    } while (0 < iVar6);
    break;
  case 9:
  case 0x76:
    do {
      FUN_00470ea4();
      uVar13 = FUN_00470ec8(puVar21[2],*(int *)((long)puVar21 + 0x4c) + (int)puVar21[10]);
      puVar21[2] = uVar13;
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
    } while (0 < iVar6);
    break;
  default:
    local_10._0_2_ = (ushort)bVar1;
    FUN_00470948(&local_10);
    goto LAB_004743f0;
  case 0xb:
    break;
  case 0xf:
    iVar6 = *(int *)((long)DAT_004be038 + 0x3c);
    uVar20 = 1;
    goto LAB_00474414;
  case 0x10:
    uVar20 = 1;
    goto LAB_00474424;
  case 0x12:
    goto switchD_004742c8_caseD_12;
  case 0x17:
  case 0x1d:
    FUN_0047145c(0,0);
    FUN_00471450(&DAT_0049cbe8);
    FUN_004702c8();
    *(undefined4 *)(puVar21 + 0xb) = 0;
    FUN_00471968(1);
    break;
  case 0x18:
  case 0x36:
    do {
      FUN_004710f4();
      FUN_0047008c();
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
    } while (0 < iVar6);
    break;
  case 0x20:
    iVar6 = *(int *)((long)DAT_004be038 + 0x3c);
    uVar20 = 0xffffffff;
LAB_00474414:
    uVar8 = iVar6 - 2U >> 1;
    goto LAB_00474418;
  case 0x24:
    uVar20 = 0xffffffff;
LAB_00474424:
    uVar8 = 1;
    goto LAB_00474418;
  case 0x26:
    if ((int)DAT_004be038[5] == 0) {
      FUN_00473090();
    }
    *(undefined4 *)(puVar21 + 5) = 0;
    FUN_004707bc();
    FUN_004700d8();
switchD_004742c8_caseD_12:
    *(undefined4 *)(puVar21 + 0xb) = 0;
    break;
  case 0x2d:
    uVar8 = FUN_004715ac();
    uVar8 = (uVar8 | 0x20) - 0x61;
    if (uVar8 < 0x1a) {
      *(uint *)(puVar21 + 0x18) = uVar8;
      break;
    }
    goto LAB_00474898;
  case 0x30:
    pbVar22 = (byte *)DAT_004be038[1];
    local_18 = (byte *)DAT_004be038[2];
    while( true ) {
      pbVar2 = local_18;
      bVar1 = *local_18;
      if ((pbVar22 <= local_18) || (bVar1 == 10)) goto LAB_00474888;
      pcVar18 = strchr("()[]{}",(uint)bVar1);
      if (pcVar18 != (char *)0x0) break;
      local_18 = pbVar2 + 1;
    }
    local_20 = (byte *)FUN_0047018c(pbVar2,bVar1);
    if (local_20 == (byte *)0x0) {
      FUN_00473090();
    }
    else {
      puVar21[2] = (ulong)local_20;
    }
LAB_00474888:
    if (*local_18 != 10) break;
    goto LAB_00474898;
  case 0x32:
    uVar7 = FUN_004715ac();
    uVar8 = (uVar7 | 0x20) - 0x61;
    if (uVar8 < 0x1a) {
      local_18 = (byte *)puVar21[(long)(int)uVar8 + 0x35];
      if ((local_18 < (byte *)*puVar21) || ((byte *)puVar21[1] <= local_18)) break;
      puVar21[2] = (ulong)local_18;
      goto switchD_004742c8_caseD_69;
    }
    if ((uVar7 | 0x20) == 0x27) {
      uVar23 = puVar21[0x50];
      uVar13 = puVar21[2];
      if ((*puVar21 <= uVar23) && (uVar23 <= puVar21[1] - 1)) {
        puVar21[0x4f] = uVar23;
        puVar21[0x50] = uVar13;
        FUN_00470e70(uVar23);
        FUN_00470e70();
        uVar13 = FUN_00470e70();
        puVar21[0x51] = uVar13;
        FUN_00470fa8(uVar23);
        FUN_00470fa8();
        uVar13 = FUN_00470fa8();
        puVar21[0x52] = uVar13;
        uVar13 = uVar23;
      }
      puVar21[2] = uVar13;
      param_1 = 0x27;
      FUN_00470f3c();
      FUN_0047008c();
      break;
    }
    goto LAB_00474898;
  case 0x37:
    uVar8 = (uint)DAT_004be038[0x10];
    if (uVar8 != 0) {
      pbVar22 = (byte *)*DAT_004be038;
      do {
        local_18 = (byte *)puVar21[2];
        do {
          local_18 = local_18 + -1;
          if (local_18 < pbVar22) goto LAB_00474968;
          if (*local_18 == 10) {
            if (uVar8 != 10) goto LAB_00474968;
            break;
          }
        } while (uVar8 != *local_18);
        puVar21[2] = (ulong)local_18;
LAB_00474968:
        iVar6 = (int)puVar21[7] + -1;
        *(int *)(puVar21 + 7) = iVar6;
      } while (0 < iVar6);
    }
    break;
  case 0x38:
    do {
      FUN_00470ea4();
      FUN_0047008c();
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
    } while (0 < iVar6);
    break;
  case 0x39:
    if (0 < *(int *)((long)DAT_004be038 + 0x8c)) {
      *(undefined1 *)((long)DAT_004be038 + (long)*(int *)((long)DAT_004be038 + 0x8c) + 0x500) = 0;
      uVar13 = FUN_00408bb4(puVar21 + 0xa0);
      puVar21[0x12] = uVar13;
      puVar21[0x13] = uVar13;
    }
    break;
  case 0x3a:
  case 0x4a:
    local_10 = CONCAT71((int7)(local_10 >> 8),bVar1) & 0xffffffffffff00ff;
    local_18 = (byte *)FUN_00471cb4(&local_10);
    if (*local_18 == 0) break;
    pbVar22 = (byte *)puVar21[0x15];
    if (local_18[1] == 0) {
      if (*pbVar22 != 0) {
        *pbVar22 = bVar1;
      }
    }
    else {
      free(pbVar22);
      uVar13 = FUN_00408bb4(local_18);
      puVar21[0x15] = uVar13;
    }
  case 0x79:
    do {
      uVar13 = DAT_004be038[2];
      if (*(char *)DAT_004be038[0x15] == '?') {
LAB_00474a28:
        local_20 = (byte *)(uVar13 - 1);
        iVar6 = -1;
      }
      else {
LAB_00474aa8:
        local_20 = (byte *)(uVar13 + 1);
        iVar6 = 1;
      }
      puVar21 = DAT_004be038;
      uVar13 = DAT_004be038[0x15];
      local_18 = (byte *)FUN_00471010(local_20,uVar13 + 1,iVar6,1);
      if (local_18 == (byte *)0x0) {
        local_20 = (byte *)*puVar21;
        if (iVar6 == -1) {
          local_20 = (byte *)(puVar21[1] - 1);
        }
        local_18 = (byte *)FUN_00471010(local_20,uVar13 + 1,iVar6,1);
        if (local_18 == (byte *)0x0) {
          pcVar18 = "Pattern not found";
        }
        else {
          puVar21[2] = (ulong)local_18;
          if (iVar6 == -1) {
            pcVar18 = "search hit TOP, continuing at BOTTOM";
          }
          else {
            pcVar18 = "search hit BOTTOM, continuing at TOP";
          }
        }
        FUN_0047088c("%s",pcVar18);
      }
      else {
        puVar21[2] = (ulong)local_18;
      }
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
    } while (0 < iVar6);
    break;
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
    if ((param_1 != 0x30) || (0 < (int)DAT_004be038[7])) {
      *(uint *)(DAT_004be038 + 7) = (param_1 - 0x30) + (int)DAT_004be038[7] * 10;
      break;
    }
switchD_004742c8_caseD_5:
    FUN_00470f3c();
    break;
  case 0x45:
    local_20 = (byte *)FUN_00471cb4(&DAT_0049d3e9);
    FUN_00473444();
    break;
  case 0x46:
    goto switchD_004742c8_caseD_46;
  case 0x47:
  case 0x49:
    uVar11 = FUN_00471118(*DAT_004be038,DAT_004be038[2]);
    uVar9 = FUN_004715ac();
    FUN_004755e0(&local_20,&local_18,uVar9);
    FUN_00470700(local_20,local_18,1,0,0);
    pbVar22 = (byte *)FUN_00470e2c(local_20);
    local_20 = pbVar22;
    local_18 = (byte *)FUN_00470f60(local_18);
    for (iVar6 = FUN_00471118(pbVar22,local_18); 0 < iVar6; iVar6 = iVar6 + -1) {
      if (param_1 == 0x3c) {
        if (*local_20 == 9) {
          FUN_00470600(local_20,local_20,0);
        }
        else if (*local_20 == 0x20) {
          for (iVar10 = 0; (*local_20 == 0x20 && (iVar10 < *(int *)((long)puVar21 + 0x7c)));
              iVar10 = iVar10 + 1) {
            FUN_00470600(local_20,local_20,0);
          }
        }
      }
      else if (param_1 == 0x3e) {
        FUN_00473138(local_20,9,1);
      }
      local_20 = (byte *)FUN_00470fa8(local_20);
    }
    uVar13 = FUN_00470fe0(uVar11);
    puVar21[2] = uVar13;
    FUN_0047008c();
    goto LAB_004743f0;
  case 0x4c:
    FUN_004713d0();
  case 0x6c:
    if (*(char *)puVar21[2] != '\n') {
      pcVar18 = (char *)puVar21[2] + 1;
LAB_00474cc8:
      puVar21[2] = (ulong)pcVar18;
    }
switchD_004742c8_caseD_3:
    uVar11 = 1;
LAB_00474e80:
    *(undefined4 *)(DAT_004be038 + 5) = uVar11;
    FUN_004707bc();
    break;
  case 0x4d:
  case 0x50:
  case 0x62:
    iVar6 = -1;
    if (param_1 != 0x42) {
      iVar6 = 1;
    }
    do {
      if ((param_1 == 0x57) ||
         (bVar1 = *(char *)(puVar21[2] + (long)iVar6) - 9, bVar1 == 0x17 || bVar1 < 5)) {
        uVar13 = FUN_00470b98(puVar21[2],1,iVar6,2);
        puVar21[2] = uVar13;
        uVar13 = FUN_00470b98(uVar13,2,iVar6,3);
        puVar21[2] = uVar13;
        if (param_1 != 0x57) goto LAB_00474d04;
      }
      else {
LAB_00474d04:
        uVar13 = FUN_00470b98(puVar21[2],1,iVar6);
        puVar21[2] = uVar13;
      }
      iVar10 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar10;
    } while (0 < iVar10);
    break;
  case 0x4e:
  case 0x4f:
    uVar13 = DAT_004be038[2];
    pcVar18 = (char *)FUN_00470f60(uVar13);
    if (*pcVar18 == '\n') {
      lVar14 = FUN_00470e2c();
      pcVar18 = pcVar18 + -(ulong)(0 < (long)pcVar18 - lVar14);
    }
    puVar21[2] = (ulong)pcVar18;
    uVar13 = FUN_00470700(uVar13,pcVar18,0,1);
    puVar21[2] = uVar13;
    if (param_1 != 0x43) {
      FUN_004700d8();
      param_1 = 0x44;
      break;
    }
    goto switchD_004742c8_caseD_3;
  case 0x52:
    goto switchD_004742c8_caseD_52;
  case 0x53:
    DAT_004be038[2] = DAT_004be038[0xd];
    uVar8 = *(int *)((long)puVar21 + 0x3c) - 1;
    if (uVar8 < (uint)puVar21[7]) {
      *(uint *)(puVar21 + 7) = uVar8;
    }
    iVar6 = (int)puVar21[7] + -1;
    *(int *)(puVar21 + 7) = iVar6;
    if (0 < iVar6) {
      FUN_004740a4(0x2b);
    }
    goto LAB_0047471c;
  case 0x54:
    FUN_00470f3c();
    FUN_0047008c();
    goto switchD_004742c8_caseD_3;
  case 0x55:
    do {
      FUN_004713d0();
      if (puVar21[2] < puVar21[1] - 1) {
        FUN_00470458(puVar21[2],1,1);
        puVar15 = (undefined1 *)puVar21[2];
        puVar21[2] = (ulong)(puVar15 + 1);
        *puVar15 = 0x20;
        FUN_00470458(puVar21[2] - 1,1,2);
        while (pcVar18 = (char *)puVar21[2], *pcVar18 == ' ' || *pcVar18 == '\t') {
          FUN_00470600(pcVar18,pcVar18,2);
        }
      }
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
    } while (0 < iVar6);
    goto LAB_004743f0;
  case 0x57:
    uVar13 = FUN_00471314();
    puVar21[2] = uVar13;
    uVar8 = *(int *)((long)puVar21 + 0x3c) - 1;
    if (uVar8 < (uint)puVar21[7]) {
      *(uint *)(puVar21 + 7) = uVar8;
    }
    iVar6 = (int)puVar21[7] + -1;
    *(int *)(puVar21 + 7) = iVar6;
    if (0 < iVar6) {
      FUN_004740a4(0x2d);
    }
  case 0x69:
switchD_004742c8_caseD_69:
    FUN_00470f3c();
LAB_0047471c:
    FUN_0047008c();
    break;
  case 0x58:
    iVar6 = *(int *)((long)DAT_004be038 + 0x3c);
    DAT_004be038[2] = DAT_004be038[0xd];
    for (uVar8 = 0; uVar8 != iVar6 - 1U >> 1; uVar8 = uVar8 + 1) {
      uVar13 = FUN_00470fa8(puVar21[2]);
      puVar21[2] = uVar13;
    }
    break;
  case 0x59:
    uVar13 = DAT_004be038[2];
    if (*(char *)DAT_004be038[0x15] != '?') goto LAB_00474a28;
    goto LAB_00474aa8;
  case 0x5a:
    local_20 = (byte *)FUN_00470e2c(DAT_004be038[2]);
    if (local_20[-1] == 10) {
      FUN_00470ea4();
      goto switchD_004742c8_caseD_7a;
    }
    FUN_00470f3c();
    uVar13 = FUN_00473138(puVar21[2],10,1);
    puVar21[2] = uVar13;
    FUN_00470ea4();
    goto switchD_004742c8_caseD_3;
  case 0x5b:
  case 0x7b:
    local_20 = (byte *)DAT_004be038[(long)(int)DAT_004be038[0x18] + 0x19];
    if (local_20 == (byte *)0x0) {
      uVar4 = FUN_004700f0();
      FUN_0047088c("Nothing in register %c",uVar4);
      break;
    }
    pcVar18 = strchr((char *)local_20,10);
    if (pcVar18 == (char *)0x0) {
      if (param_1 == 0x70) {
        FUN_00470850();
      }
    }
    else if (param_1 == 0x50) {
      FUN_00470f3c();
    }
    else if (param_1 == 0x70) {
      lVar14 = FUN_00470f60(puVar21[2]);
      if (puVar21[1] - 1 == lVar14) {
        puVar21[2] = puVar21[1];
      }
      else {
        FUN_004710f4();
      }
    }
    FUN_00470ae8(puVar21[2],local_20,1);
    goto LAB_004743f0;
  case 0x5d:
switchD_004742c8_caseD_5d:
    uVar11 = 2;
    goto LAB_00474e80;
  case 0x60:
    if (DAT_004be038[(long)*(int *)((long)DAT_004be038 + 0xc4) + 0x19] == 0) break;
    uVar13 = DAT_004be038[2];
    pbVar22 = (byte *)FUN_00470e2c(uVar13);
    local_20 = pbVar22;
    local_18 = (byte *)FUN_00470f60(uVar13);
    local_20 = (byte *)FUN_00470600(pbVar22,local_18,1);
    lVar14 = FUN_00470ae8(local_20,puVar21[(long)*(int *)((long)puVar21 + 0xc4) + 0x19],2);
    pbVar22 = local_20 + lVar14;
    local_20 = pbVar22;
    goto LAB_00474718;
  case 99:
  case 0x7e:
  case 0x83:
    do {
      if (*(char *)(puVar21[2] - (ulong)(param_1 == 0x58)) != '\n') {
        if (param_1 == 0x58) {
          puVar21[2] = puVar21[2] - 1;
        }
        uVar13 = FUN_00470700(puVar21[2],puVar21[2],0,1);
        puVar21[2] = uVar13;
      }
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
    } while (0 < iVar6);
    FUN_004700d8();
    if (param_1 != 0x73) break;
    goto switchD_004742c8_caseD_3;
  case 100:
  case 0x6e:
  case 0x6f:
  case 0x84:
    if ((param_1 & 0xffffffdf) == 0x59) {
      uVar20 = 0;
      if (param_1 != 0x59) goto LAB_004751c8;
      iVar6 = 0x79;
    }
    else {
      uVar20 = 1;
LAB_004751c8:
      iVar6 = FUN_004715ac();
    }
    iVar10 = FUN_004755e0(&local_20,&local_18,iVar6);
    FUN_0047145c(0,0);
    if (iVar6 == 0x1b) {
      param_1 = 0x1b;
LAB_0047522c:
      bVar3 = false;
    }
    else {
      pcVar18 = strchr("wW",iVar6);
      if (pcVar18 != (char *)0x0) {
        if (param_1 == 99) {
          for (; ((*local_18 == 0x20 || *local_18 == 9 && ((byte *)*puVar21 < local_18)) &&
                 (local_18[-1] != 10)); local_18 = local_18 + -1) {
          }
        }
LAB_00475214:
        uVar13 = FUN_00470700(local_20,local_18,iVar10,uVar20,1);
        puVar21[2] = uVar13;
        goto LAB_0047522c;
      }
      pcVar18 = strchr("^0bBeEft%$ lh\b\x7f",iVar6);
      if (pcVar18 != (char *)0x0) goto LAB_00475214;
      pcVar18 = strchr("cdykjHL+-{}\r\n",iVar6);
      if (pcVar18 == (char *)0x0) {
        FUN_00473090();
        iVar6 = 0x1b;
        bVar3 = false;
        iVar10 = 0;
        param_1 = 0x1b;
      }
      else {
        uVar13 = FUN_00470700(local_20,local_18,iVar10,uVar20,1);
        puVar21[2] = uVar13;
        bVar3 = true;
      }
    }
    if (iVar10 == 0) {
      bVar3 = false;
    }
    if (bVar3) {
      if (param_1 != 99) {
        if (param_1 == 100) {
          FUN_00470f3c();
          FUN_0047008c();
          if (iVar6 == 0x1b) break;
LAB_00475354:
          strcpy((char *)&local_10,"Delete");
        }
        else if (iVar6 == 0x1b) break;
LAB_00475380:
        if ((param_1 & 0xffffffdf) == 0x59) {
          strcpy((char *)&local_10,"Yank");
        }
        iVar6 = 0;
        pbVar22 = (byte *)puVar21[(long)(int)puVar21[0x18] + 0x19];
        local_20 = pbVar22;
        sVar17 = strlen((char *)pbVar22);
        local_18 = pbVar22 + sVar17;
        for (; local_20 <= local_18; local_20 = local_20 + 1) {
          if (*local_20 == 10) {
            iVar6 = iVar6 + 1;
          }
        }
        strlen((char *)pbVar22);
        FUN_004700f0();
        FUN_00470a5c("%s %d lines (%d chars) using [%c]",&local_10,iVar6);
        goto LAB_004743f0;
      }
      uVar13 = FUN_00473138(puVar21[2],10,2);
      puVar21[2] = uVar13;
      if (uVar13 != puVar21[1] - 1) {
        FUN_00470ea4();
      }
      if (iVar6 == 0x1b) break;
    }
    else {
      if (iVar6 == 0x1b) break;
      if (param_1 != 99) {
        if (param_1 == 100) goto LAB_00475354;
        goto LAB_00475380;
      }
    }
    param_1 = 99;
    strcpy((char *)&local_10,"Change");
    goto switchD_004742c8_caseD_3;
  case 0x65:
    iVar6 = FUN_004715ac();
    if (iVar6 == 0x5a) {
      if (*(int *)((long)puVar21 + 0x2c) == 0) {
LAB_004750b8:
        *(undefined4 *)((long)puVar21 + 0x24) = 0;
      }
      else if ((int)puVar21[4] == 0) {
        iVar6 = FUN_00470d9c(puVar21[0xc],*puVar21,puVar21[1] - 1);
        if (iVar6 < 0) {
          if (iVar6 == -1) {
            FUN_0047088c("Write error: %m");
          }
        }
        else if (puVar21[1] - *puVar21 == (long)iVar6) goto LAB_004750b8;
      }
      else {
        FUN_0047088c("\'%s\' is read only",puVar21[0xc]);
      }
      param_1 = 0x5a;
      break;
    }
    goto LAB_00474898;
  case 0x6d:
  case 0x70:
    uVar13 = *DAT_004be038;
    uVar23 = DAT_004be038[1];
    iVar6 = -1;
    if (param_1 != 0x62) {
      iVar6 = 1;
    }
    uVar11 = 2;
    if (param_1 != 0x65) {
      uVar11 = 1;
    }
    do {
      uVar19 = puVar21[2];
      uVar16 = uVar19 + (long)iVar6;
      if ((uVar16 < uVar13) || (uVar23 - 1 < uVar16)) break;
      puVar21[2] = uVar16;
      bVar1 = *(char *)(uVar19 + (long)iVar6) - 9;
      if ((bVar1 == 0x17 || bVar1 < 4) || bVar1 == 4) {
        uVar16 = FUN_00470b98(uVar16,uVar11,iVar6,3);
        puVar21[2] = uVar16;
      }
      pbVar22 = (byte *)puVar21[2];
      bVar1 = *pbVar22;
      if ((((byte)(bVar1 - 0x30) < 10) || ((byte)((bVar1 | 0x20) + 0x9f) < 0x1a)) || (bVar1 == 0x5f)
         ) {
        uVar20 = 5;
LAB_0047516c:
        uVar16 = FUN_00470b98(pbVar22,1,iVar6,uVar20);
        puVar21[2] = uVar16;
      }
      else {
        pcVar18 = strchrnul("!\"#$%&\'()*+,-./:;<=>?@[\\]^_`{|}~",(uint)bVar1);
        if (*pcVar18 != '\0') {
          uVar20 = 4;
          goto LAB_0047516c;
        }
      }
      iVar10 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar10;
    } while (0 < iVar10);
    break;
  case 0x71:
    uVar11 = FUN_004715ac();
    *(undefined4 *)(puVar21 + 0x10) = uVar11;
switchD_004742c8_caseD_46:
    uVar8 = (uint)puVar21[0x10];
    do {
      if (uVar8 == 0) break;
      local_18 = (byte *)puVar21[2];
      do {
        local_18 = local_18 + 1;
        bVar1 = *local_18;
        if (((byte *)(puVar21[1] - 1) <= local_18) || (bVar1 == 10)) {
          if (uVar8 != bVar1) goto LAB_00474908;
          break;
        }
      } while (uVar8 != bVar1);
      puVar21[2] = (ulong)local_18;
LAB_00474908:
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
    } while (0 < iVar6);
    break;
  case 0x72:
    iVar6 = FUN_004715ac();
    uVar13 = local_10;
    if (iVar6 != 0x67) {
      if (iVar6 < 0) {
        iVar6 = 0x2a;
      }
      local_10._0_2_ = CONCAT11((char)iVar6,0x67);
      local_10._3_5_ = SUB85(uVar13,3);
      local_10._0_3_ = (uint3)(ushort)local_10;
      FUN_00470948(&local_10);
      break;
    }
    if ((int)puVar21[7] == 0) {
      *(undefined4 *)(puVar21 + 7) = 1;
    }
switchD_004742c8_caseD_52:
    puVar21[2] = puVar21[1] - 1;
    if (0 < (int)puVar21[7]) {
      pbVar22 = (byte *)FUN_00470fe0();
LAB_00474718:
      puVar21[2] = (ulong)pbVar22;
    }
    goto LAB_0047471c;
  case 0x78:
    uVar8 = FUN_004715ac();
    uVar8 = (uVar8 | 0x20) - 0x61;
    if (uVar8 < 0x1a) {
      puVar21[(long)(int)uVar8 + 0x35] = puVar21[2];
      break;
    }
LAB_00474898:
    FUN_00473090();
    break;
  case 0x7a:
switchD_004742c8_caseD_7a:
    FUN_004713d0();
    pcVar18 = (char *)FUN_00473138(puVar21[2],10,1);
    goto LAB_00474cc8;
  case 0x7d:
    uVar4 = FUN_004715ac();
    if (*(char *)puVar21[2] != '\n') {
      FUN_00470458((char *)puVar21[2],1,1);
      *(undefined1 *)puVar21[2] = uVar4;
      FUN_00470458(puVar21[2],1,2);
    }
    goto LAB_004743f0;
  case 0x7f:
    uVar11 = FUN_004715ac();
    *(undefined4 *)(puVar21 + 0x10) = uVar11;
    FUN_004740a4(0x3b);
    if ((uint)*(byte *)puVar21[2] == (uint)puVar21[0x10]) {
      FUN_00470814();
    }
    *(undefined4 *)(puVar21 + 0x10) = 0;
    break;
  case 0x80:
    do {
      FUN_004707bc();
      __ptr = (ulong *)puVar21[0x2ea];
      if (__ptr == (ulong *)0x0) {
        FUN_00470a5c("Already at oldest change");
        break;
      }
      if ((byte)__ptr[2] < 4) {
        switch((byte)__ptr[2]) {
        default:
          lVar14 = *puVar21 + (long)(int)__ptr[1];
          FUN_00470600(lVar14,lVar14 + (long)*(int *)((long)__ptr + 0xc) + -1,0);
          pcVar18 = "deleted";
          uVar11 = (undefined4)__ptr[1];
          uVar9 = *(undefined4 *)((long)__ptr + 0xc);
          break;
        case 1:
        case 3:
          __dest = (void *)(*puVar21 + (long)(int)__ptr[1]);
          FUN_00470354(__dest,*(undefined4 *)((long)__ptr + 0xc));
          memcpy(__dest,(void *)((long)__ptr + 0x11),(long)*(int *)((long)__ptr + 0xc));
          uVar11 = (undefined4)__ptr[1];
          uVar9 = *(undefined4 *)((long)__ptr + 0xc);
          pcVar18 = "restored";
        }
        FUN_00470a5c("Undo [%d] %s %d chars at position %d",*(undefined4 *)((long)puVar21 + 0x2c),
                     pcVar18,uVar9,uVar11);
      }
      switch((char)__ptr[2]) {
      case '\0':
      case '\x01':
        puVar21[2] = *puVar21 + (long)(int)__ptr[1];
        FUN_00471968(0);
      default:
        bVar3 = false;
        break;
      case '\x02':
      case '\x03':
        bVar3 = true;
      }
      puVar21[0x2ea] = *__ptr;
      free(__ptr);
      *(int *)((long)puVar21 + 0x2c) = *(int *)((long)puVar21 + 0x2c) + -1;
    } while (bVar3);
    break;
  case 0x82:
    do {
      pbVar22 = (byte *)puVar21[2];
      bVar1 = *pbVar22;
      if ((((byte)(bVar1 - 0x30) < 10) || ((byte)((bVar1 | 0x20) + 0x9f) < 0x1a)) || (bVar1 == 0x5f)
         ) {
        uVar20 = 5;
LAB_0047430c:
        uVar13 = FUN_00470b98(pbVar22,1,1,uVar20);
        puVar21[2] = uVar13;
      }
      else {
        pcVar18 = strchrnul("!\"#$%&\'()*+,-./:;<=>?@[\\]^_`{|}~",(uint)bVar1);
        if (*pcVar18 != '\0') {
          uVar20 = 4;
          goto LAB_0047430c;
        }
      }
      if (puVar21[2] < puVar21[1] - 1) {
        puVar21[2] = puVar21[2] + 1;
      }
      bVar1 = *(char *)puVar21[2] - 9;
      if ((bVar1 == 0x17 || bVar1 < 4) || bVar1 == 4) {
        uVar13 = FUN_00470b98((char *)puVar21[2],2,1,3);
        puVar21[2] = uVar13;
      }
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
    } while (0 < iVar6);
    break;
  case 0x85:
    iVar6 = FUN_004715ac();
    if (iVar6 == 0x2e) {
      uVar8 = *(int *)((long)puVar21 + 0x3c) - 2U >> 1;
    }
    else if (iVar6 == 0x2d) {
      uVar8 = *(int *)((long)puVar21 + 0x3c) - 2;
    }
    else {
      uVar8 = 0;
    }
    uVar13 = FUN_00470e2c(puVar21[2]);
    puVar21[0xd] = uVar13;
    uVar20 = 0xffffffff;
    goto LAB_00474418;
  case 0x86:
    uVar20 = 0xffffffff;
    goto LAB_00474b2c;
  case 0x87:
    uVar13 = FUN_00470ec8(DAT_004be038[2],(int)DAT_004be038[7] + -1);
    goto LAB_004742a0;
  case 0x88:
    uVar20 = 1;
LAB_00474b2c:
    local_18 = (byte *)FUN_00471010(DAT_004be038[2],"\n\n",uVar20,1);
    if (local_18 == (byte *)0x0) break;
    uVar13 = FUN_00470fa8();
LAB_004742a0:
    puVar21[2] = uVar13;
    break;
  case 0x89:
    do {
      pcVar18 = (char *)puVar21[2];
      if ((byte)(*pcVar18 + 0x9fU) < 0x1a) {
        FUN_00470458(pcVar18,1,1);
        pcVar18 = (char *)puVar21[2];
        cVar5 = *pcVar18;
        if ((byte)(cVar5 + 0x9fU) < 0x1a) {
          cVar5 = cVar5 + -0x20;
        }
LAB_00475568:
        *pcVar18 = cVar5;
        FUN_00470458(puVar21[2],1,2);
      }
      else if ((byte)(*pcVar18 + 0xbfU) < 0x1a) {
        FUN_00470458(pcVar18,1,1);
        pcVar18 = (char *)puVar21[2];
        cVar5 = *pcVar18;
        if ((byte)(cVar5 + 0xbfU) < 0x1a) {
          cVar5 = cVar5 + ' ';
        }
        goto LAB_00475568;
      }
      FUN_00470850();
      iVar6 = (int)puVar21[7] + -1;
      *(int *)(puVar21 + 7) = iVar6;
    } while (0 < iVar6);
LAB_004743f0:
    FUN_004700d8();
  }
switchD_004742c8_caseD_b:
  puVar21 = DAT_004be038;
  if (DAT_004be038[1] == *DAT_004be038) {
    FUN_00473138(DAT_004be038[1],10,0);
    puVar21[2] = *puVar21;
  }
  if (puVar21[2] != puVar21[1]) {
    uVar13 = FUN_004730e4();
    puVar21[2] = uVar13;
  }
  pcVar18 = (char *)puVar21[2];
  if (((pcVar18 < (char *)puVar21[0x51]) || ((char *)puVar21[0x52] < pcVar18)) &&
     (pcVar12 = strchr("cCdDJoOpPrRxX<>~",param_1 & 0xff), pcVar12 != (char *)0x0)) {
    uVar13 = puVar21[0x4f];
    puVar21[0x4f] = (ulong)pcVar18;
    puVar21[0x50] = uVar13;
    FUN_00470e70(pcVar18);
    uVar13 = FUN_00470e70();
    puVar21[0x51] = uVar13;
    FUN_00470fa8(pcVar18);
    uVar13 = FUN_00470fa8();
    puVar21[0x52] = uVar13;
  }
  if (9 < ((param_1 & 0xff) - 0x30 & 0xff)) {
    *(undefined4 *)(puVar21 + 7) = 0;
  }
  iVar6 = FUN_00470e2c(pcVar18);
  if (((*pcVar18 == '\n') && (0 < (int)pcVar18 - iVar6)) && ((int)puVar21[5] == 0)) {
    puVar21[2] = (ulong)(pcVar18 + -1);
  }
  return;
}

