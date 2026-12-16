// 功能：实现 GetStreamMuxConfig：查询、读取或获取所需数据；调用 GetBits、GetLatmValue、GetAudioSpecificConfig、dumpADIFMuxConfig、ap_is_log_enable，使用字符串 "ERROR CRC check is not implemented "，并访问全局量 DAT_0047b224，根据条件分支处理。
// 名称：GetStreamMuxConfig
// 地址：0x114ca0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetStreamMuxConfig(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;

  iVar1 = __stack_chk_guard;
  pcVar11 = DAT_0047b224;
  cVar2 = GetBits(1);
  pcVar12 = DAT_0047b224;
  *pcVar11 = cVar2;
  if (*pcVar12 == '\0') {
    pcVar12[1] = '\0';
  }
  else {
    cVar2 = GetBits(1);
    pcVar12[1] = cVar2;
    pcVar11 = DAT_0047b224;
    pcVar12 = DAT_0047b224;
    if (DAT_0047b224[1] != '\0') goto LAB_00114e4e;
  }
  if (*pcVar12 != '\0') {
    uVar6 = GetLatmValue();
    *(undefined4 *)(pcVar12 + 0xc) = uVar6;
    pcVar12 = DAT_0047b224;
  }
  cVar2 = GetBits(1);
  pcVar12[0x10] = cVar2;
  pcVar11 = DAT_0047b224;
  uVar14 = 0;
  uVar16 = 0;
  uVar6 = GetBits(6);
  *(undefined4 *)(pcVar11 + 0x14) = uVar6;
  pcVar12 = DAT_0047b224;
  cVar2 = GetBits(4);
  pcVar11 = DAT_0047b224;
  pcVar12[0x18] = cVar2;
  do {
    cVar2 = GetBits(3);
    pcVar11[0x19] = cVar2;
    iVar15 = uVar14 * 8;
    uVar13 = 0;
    pcVar11 = DAT_0047b224;
    do {
      pcVar11[uVar16 + 0x624] = (char)uVar14;
      pcVar11[uVar16 + 0x5a4] = (char)uVar13;
      pcVar11[uVar13 + iVar15 + 0x324] = (char)uVar16;
      uVar16 = uVar16 + 1 & 0xff;
      if (uVar13 == 0 && uVar14 == 0) {
        pcVar11[0x1b] = '\0';
LAB_00114d3a:
        if (*pcVar11 == '\0') {
          GetAudioSpecificConfig(uVar13);
        }
        else {
          iVar7 = GetLatmValue();
          iVar8 = GetAudioSpecificConfig(uVar13);
          if (0 < iVar7 - iVar8) {
            GetBits();
          }
        }
      }
      else {
        cVar2 = GetBits(1);
        pcVar11[0x1b] = cVar2;
        pcVar11 = DAT_0047b224;
        if (DAT_0047b224[0x1b] == '\0') goto LAB_00114d3a;
      }
      pcVar11 = DAT_0047b224;
      bVar3 = DAT_0047b224[uVar13 + iVar15 + 0x324];
      cVar2 = GetBits(3);
      pcVar12 = DAT_0047b224;
      pcVar11[bVar3 + 0x1c] = cVar2;
      uVar9 = (uint)(byte)pcVar12[uVar13 + iVar15 + 0x324];
      uVar10 = (uint)(byte)pcVar12[uVar9 + 0x1c];
      if (uVar10 == 0) {
        cVar2 = GetBits(8);
        pcVar11 = DAT_0047b224;
        pcVar12[uVar9 + 0x19c] = cVar2;
        if (pcVar11[0x10] == '\0') {
          uVar9 = uVar13 - 1 & 0xff;
          if (uVar13 == 0) {
            uVar9 = 0;
          }
          if ((pcVar11[uVar13 + 0x21c] == '\x06' || pcVar11[uVar13 + 0x21c] == '\x14') &&
             ((pcVar11[uVar9 + 0x21c] & 0xefU) == 8)) {
            cVar2 = GetBits(6);
            pcVar11[0x725] = cVar2;
            pcVar11 = DAT_0047b224;
          }
          else {
            pcVar11[0x725] = '\0';
          }
        }
      }
      else if (uVar10 == 1) {
        uVar5 = GetBits(9);
        pcVar11 = DAT_0047b224;
        *(undefined2 *)(pcVar12 + uVar9 * 2 + 0x9c) = uVar5;
      }
      else if (uVar10 - 3 < 3) {
        cVar2 = GetBits(6);
        pcVar11 = DAT_0047b224;
        pcVar12[uVar9 + 0x224] = cVar2;
      }
      else {
        pcVar11 = pcVar12;
        if (uVar10 - 6 < 2) {
          cVar2 = GetBits(1);
          pcVar11 = DAT_0047b224;
          pcVar12[uVar9 + 0x2a4] = cVar2;
        }
      }
      uVar13 = uVar13 + 1 & 0xff;
    } while (uVar13 <= (byte)pcVar11[0x19]);
    uVar14 = uVar14 + 1 & 0xff;
  } while (uVar14 <= (byte)pcVar11[0x18]);
LAB_00114e4e:
  cVar2 = GetBits(1);
  pcVar11[2] = cVar2;
  pcVar11 = DAT_0047b224;
  if (DAT_0047b224[2] != '\0') {
    if (*DAT_0047b224 == '\x01') {
      uVar5 = GetLatmValue();
      *(undefined2 *)(pcVar11 + 4) = uVar5;
      pcVar11 = DAT_0047b224;
    }
    else {
      sVar4 = 0;
      pcVar11[4] = '\0';
      pcVar11[5] = '\0';
      do {
        *(short *)(pcVar11 + 4) = sVar4 << 8;
        cVar2 = GetBits(1);
        bVar3 = GetBits(8);
        pcVar11 = DAT_0047b224;
        sVar4 = (ushort)bVar3 + *(short *)(DAT_0047b224 + 4);
        *(short *)(DAT_0047b224 + 4) = sVar4;
      } while (cVar2 != '\0');
    }
  }
  cVar2 = GetBits(1);
  pcVar11[0x726] = cVar2;
  dumpADIFMuxConfig();
  uVar6 = 1;
  if (DAT_0047b224[0x726] != '\0') {
    iVar15 = ap_is_log_enable(1);
    if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
      __android_log_print(4,&DAT_002fd634,"ERROR CRC check is not implemented\n");
    }
    uVar6 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
