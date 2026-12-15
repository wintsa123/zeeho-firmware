// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、is_chinese_ch、ap_is_log_enable、get_log_level、__android_log_print，操作全局量 DAT_0047dd80、DAT_0047dc80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0013b028
// 地址：0x13b028
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0013b028(char *param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  size_t sVar7;
  size_t sVar8;
  size_t sVar9;
  size_t sVar10;
  byte *pbVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  int iVar17;
  undefined1 *puVar18;
  uint uVar19;
  int iVar20;
  int local_48 [5];
  uint local_34;
  undefined1 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if ((param_2 == 0) || (*param_1 != ':')) {
    pcVar15 = param_1;
  }
  else {
    pcVar15 = param_1 + 1;
  }
  iVar20 = 0;
  iVar17 = 0;
  bVar3 = false;
  puVar18 = &DAT_0047dd80;
  memset(&DAT_0047dc80,0,0x7e);
  memset(&DAT_0047dd80,0,0x758);
  while (cVar2 = *pcVar15, cVar2 != '\0') {
    if (cVar2 == '\r' || cVar2 == '\n') {
LAB_0013b096:
      pcVar15 = pcVar15 + 1;
    }
    else {
      if (cVar2 == '\\') {
        bVar12 = pcVar15[1];
        if (bVar12 == 0) goto LAB_0013b090;
        if (iVar17 < 0x177) {
          if ((bVar12 & 0xdf) == 0x4e) {
            bVar12 = 10;
          }
          puVar18[iVar17] = bVar12;
          iVar17 = iVar17 + 1;
        }
        pcVar15 = pcVar15 + 1;
        goto LAB_0013b096;
      }
      if (cVar2 != ';') {
LAB_0013b090:
        if (iVar17 < 0x177) {
          puVar18[iVar17] = cVar2;
          iVar17 = iVar17 + 1;
          iVar5 = is_chinese_ch(*pcVar15);
          if (iVar5 != 0) {
            bVar3 = true;
          }
        }
        goto LAB_0013b096;
      }
      if (((int)pcVar15 - (int)param_1 < 1) || (pcVar15[-1] != '\\')) {
        if (iVar20 < 4) {
          iVar20 = iVar20 + 1;
          iVar17 = 0;
          puVar18 = &DAT_0047dd80 + iVar20 * 0x178;
          goto LAB_0013b096;
        }
        iVar17 = ap_is_log_enable();
        if ((iVar17 != 0) && (iVar17 = get_log_level(), 0 < iVar17)) {
          __android_log_print(6,&DAT_002fd634,0x30e1bc,param_1);
        }
        break;
      }
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,&DAT_002fd634,0x30e1a4);
      }
      puVar18[iVar17 + -1] = *pcVar15;
      pcVar15 = pcVar15 + 1;
    }
  }
  memset(&DAT_0047e4d8,0,0x758);
  if (param_2 == 0) {
    iVar17 = 0;
    do {
      pcVar16 = &DAT_0047dd80 + iVar17;
      pcVar15 = &DAT_0047e4d8 + iVar17;
      iVar17 = iVar17 + 0x178;
      strcpy(pcVar15,pcVar16);
    } while (iVar17 != 0x758);
  }
  else {
    iVar17 = 0;
    do {
      iVar20 = 0;
      bVar4 = false;
      bVar12 = 0;
      uVar19 = 0;
      pbVar11 = &DAT_0047dd80 + iVar17;
LAB_0013b15e:
      bVar13 = *pbVar11;
      uVar14 = (uint)bVar13;
      if (uVar14 != 0) {
        while (uVar14 != 0xd && uVar14 != 10) {
          if (uVar14 == 0x5c) {
            pbVar1 = pbVar11 + 1;
            pbVar11 = pbVar11 + 2;
            (&DAT_0047e4d8)[iVar20 + iVar17] = *pbVar1;
            iVar20 = iVar20 + 1;
            goto LAB_0013b15e;
          }
          if (uVar14 == 0x3d) {
            bVar4 = true;
            pbVar11 = pbVar11 + 1;
            goto LAB_0013b15e;
          }
          if (bVar4) {
            if (uVar14 - 0x61 < 6) {
              uVar19 = (uVar14 - 0x57 | uVar19 << 4) & 0xff;
            }
            else if (uVar14 - 0x41 < 6) {
              uVar19 = (uVar14 - 0x37 | uVar19 << 4) & 0xff;
            }
            else {
              uVar14 = uVar14 - 0x30 & 0xff;
              if (9 < uVar14) break;
              uVar19 = uVar14 | (uVar19 & 0xf) << 4;
            }
            bVar12 = bVar12 + 1;
            if (1 < bVar12) {
              bVar4 = false;
              (&DAT_0047e4d8)[iVar20 + iVar17] = (char)uVar19;
              bVar12 = 0;
              iVar20 = iVar20 + 1;
            }
            break;
          }
          pbVar11 = pbVar11 + 1;
          (&DAT_0047e4d8)[iVar20 + iVar17] = (char)uVar14;
          bVar13 = *pbVar11;
          uVar14 = (uint)bVar13;
          iVar20 = iVar20 + 1;
          if (uVar14 == 0) goto LAB_0013b18a;
        }
        pbVar11 = pbVar11 + 1;
        goto LAB_0013b15e;
      }
LAB_0013b18a:
      iVar5 = iVar17 + 0x178;
      (&DAT_0047e4d8)[iVar20 + iVar17] = bVar13;
      iVar17 = iVar5;
    } while (iVar5 != 0x758);
  }
  pcVar15 = &DAT_0047e4d8;
  do {
    pcVar16 = pcVar15 + 0x178;
    sVar6 = strlen(pcVar15);
    if (0x7d < sVar6) {
      pcVar15[0x7d] = '\0';
    }
    pcVar15 = pcVar16;
  } while (pcVar16 != &DAT_0047ec30);
  iVar17 = ap_is_phonebook_english();
  if ((iVar17 == 0) && (bVar3)) {
    local_48[1] = 0;
    local_48[3] = 1;
  }
  else {
    local_48[1] = 1;
    local_48[3] = 0;
  }
  local_48[4] = 4;
  local_48[2] = 2;
  local_48[0] = 3;
  local_34 = 0x1010101;
  local_30 = 1;
  sVar6 = strlen(&DAT_0047e4d8);
  sVar7 = strlen(&DAT_0047e650);
  sVar8 = strlen(&DAT_0047e7c8);
  sVar9 = strlen(&DAT_0047e940);
  sVar10 = strlen(&DAT_0047eab8);
  if (0x7d < sVar10 + sVar8 + sVar9 + sVar6 + sVar7) {
    local_34 = local_34 & 0xffffff;
    local_30 = 0;
    sVar8 = strlen(&DAT_0047e7c8);
    if (0x7d < sVar8 + sVar6 + sVar7) {
      local_34._0_3_ = (uint3)(ushort)local_34;
    }
  }
  iVar17 = 0;
  memset(&DAT_0047ec30,0,0x272);
  sVar6 = strlen(&DAT_0047ec30);
  do {
    iVar20 = local_48[iVar17];
    if (*(char *)((int)local_48 + iVar20 + 0x14) == '\0') {
      sVar6 = strlen(&DAT_0047ec30);
    }
    else {
      sVar7 = strlen(&DAT_0047e4d8 + iVar20 * 0x178);
      if (sVar7 + sVar6 < 0x270) {
        iVar5 = ap_is_phonebook_english();
        if (iVar5 != 0) {
          sVar6 = strlen(&DAT_0047ec30);
          (&DAT_0047ec30 + sVar6)[0] = ' ';
          (&DAT_0047ec30 + sVar6)[1] = '\0';
        }
        strcat(&DAT_0047ec30,&DAT_0047e4d8 + iVar20 * 0x178);
        sVar6 = strlen(&DAT_0047ec30);
      }
    }
    iVar17 = iVar17 + 1;
  } while (iVar17 != 5);
  if (sVar6 < 0x7e) {
    sVar6 = sVar6 + 1;
    if (local_2c != __stack_chk_guard) {
LAB_0013b3b4:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    if (local_2c != __stack_chk_guard) goto LAB_0013b3b4;
    sVar6 = 0x7d;
  }
  memcpy(&DAT_0047dc80,&DAT_0047ec30,sVar6);
  return;
}
