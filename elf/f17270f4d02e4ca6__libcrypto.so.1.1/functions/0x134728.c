// 功能：实现 RC2_set_key：设置、写入或发送数据；操作全局量 LAB_00134774、LAB_001349b2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：RC2_set_key
// 地址：0x134728
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RC2_set_key(RC2_KEY *key,int len,uchar *data,int bits)

{
  byte bVar1;
  char *pcVar2;
  uint *puVar3;
  uint *puVar4;
  char *pcVar5;
  byte *pbVar7;
  byte *pbVar6;
  uint uVar8;
  char *pcVar9;
  RC2_KEY *pRVar10;
  uchar *puVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  uchar *puVar16;
  int iVar17;
  char cVar18;
  int iVar19;
  uchar *puVar20;
  int iVar21;
  uint uVar22;
  undefined8 uVar23;

  iVar21 = 0;
  uVar14 = len;
  if (0x7f < len) {
    uVar14 = 0x80;
  }
  *(undefined1 *)key->data = 0;
  if (bits < 1) {
    iVar12 = -1;
    uVar22 = 0xff;
    iVar17 = 0x80;
    pRVar10 = key;
    if (0 < len) goto LAB_00134774;
LAB_001349b2:
    cVar18 = *(char *)((int)key->data + (uVar14 - 1));
  }
  else {
    if (0x3ff < bits) {
      bits = 0x400;
    }
    iVar17 = bits + 7 >> 3;
    iVar21 = 0x80 - iVar17;
    uVar22 = 0xff >> (-bits & 7U);
    iVar12 = 0x7f - iVar17;
    pRVar10 = (RC2_KEY *)((int)key + iVar21);
    if (len < 1) goto LAB_001349b2;
LAB_00134774:
    if (len < 0x10 || (uint)((int)key + (0xf - (int)data)) < 0x1f) {
      puVar20 = (uchar *)((int)key[-1].data + 0xff);
      puVar16 = data + -1;
      do {
        puVar11 = puVar16 + (2 - (int)data);
        puVar20 = puVar20 + 1;
        *puVar20 = puVar16[1];
        puVar16 = puVar16 + 1;
      } while ((int)puVar11 < (int)uVar14);
    }
    else {
      uVar8 = uVar14 >> 4;
      uVar23 = *(undefined8 *)(data + 8);
      *(undefined8 *)key->data = *(undefined8 *)data;
      *(undefined8 *)(key->data + 2) = uVar23;
      if (uVar8 != 1) {
        uVar23 = *(undefined8 *)(data + 0x18);
        *(undefined8 *)(key->data + 4) = *(undefined8 *)(data + 0x10);
        *(undefined8 *)(key->data + 6) = uVar23;
        if (uVar8 != 2) {
          uVar23 = *(undefined8 *)(data + 0x28);
          *(undefined8 *)(key->data + 8) = *(undefined8 *)(data + 0x20);
          *(undefined8 *)(key->data + 10) = uVar23;
          if (uVar8 != 3) {
            uVar23 = *(undefined8 *)(data + 0x38);
            *(undefined8 *)(key->data + 0xc) = *(undefined8 *)(data + 0x30);
            *(undefined8 *)(key->data + 0xe) = uVar23;
            if (uVar8 != 4) {
              uVar23 = *(undefined8 *)(data + 0x48);
              *(undefined8 *)(key->data + 0x10) = *(undefined8 *)(data + 0x40);
              *(undefined8 *)(key->data + 0x12) = uVar23;
              if (uVar8 != 5) {
                uVar23 = *(undefined8 *)(data + 0x58);
                *(undefined8 *)(key->data + 0x14) = *(undefined8 *)(data + 0x50);
                *(undefined8 *)(key->data + 0x16) = uVar23;
                if (uVar8 != 6) {
                  uVar23 = *(undefined8 *)(data + 0x68);
                  *(undefined8 *)(key->data + 0x18) = *(undefined8 *)(data + 0x60);
                  *(undefined8 *)(key->data + 0x1a) = uVar23;
                  if (uVar8 == 8) {
                    uVar23 = *(undefined8 *)(data + 0x78);
                    *(undefined8 *)(key->data + 0x1c) = *(undefined8 *)(data + 0x70);
                    *(undefined8 *)(key->data + 0x1e) = uVar23;
                    goto LAB_00134824;
                  }
                }
              }
            }
          }
        }
      }
      uVar8 = uVar14 & 0xfffffff0;
      if ((uVar14 & 0xf) != 0) {
        iVar15 = uVar8 + 1;
        *(uchar *)((int)key->data + uVar8) = data[uVar8];
        if (iVar15 < (int)uVar14) {
          iVar19 = uVar8 + 2;
          *(uchar *)((int)key->data + iVar15) = data[iVar15];
          if (iVar19 < (int)uVar14) {
            iVar15 = uVar8 + 3;
            *(uchar *)((int)key->data + iVar19) = data[iVar19];
            if (iVar15 < (int)uVar14) {
              iVar19 = uVar8 + 4;
              *(uchar *)((int)key->data + iVar15) = data[iVar15];
              if (iVar19 < (int)uVar14) {
                iVar15 = uVar8 + 5;
                *(uchar *)((int)key->data + iVar19) = data[iVar19];
                if (iVar15 < (int)uVar14) {
                  iVar19 = uVar8 + 6;
                  *(uchar *)((int)key->data + iVar15) = data[iVar15];
                  if (iVar19 < (int)uVar14) {
                    iVar15 = uVar8 + 7;
                    *(uchar *)((int)key->data + iVar19) = data[iVar19];
                    if (iVar15 < (int)uVar14) {
                      iVar19 = uVar8 + 8;
                      *(uchar *)((int)key->data + iVar15) = data[iVar15];
                      if (iVar19 < (int)uVar14) {
                        iVar15 = uVar8 + 9;
                        *(uchar *)((int)key->data + iVar19) = data[iVar19];
                        if (iVar15 < (int)uVar14) {
                          iVar19 = uVar8 + 10;
                          *(uchar *)((int)key->data + iVar15) = data[iVar15];
                          if (iVar19 < (int)uVar14) {
                            iVar15 = uVar8 + 0xb;
                            *(uchar *)((int)key->data + iVar19) = data[iVar19];
                            if (iVar15 < (int)uVar14) {
                              iVar19 = uVar8 + 0xc;
                              *(uchar *)((int)key->data + iVar15) = data[iVar15];
                              if (iVar19 < (int)uVar14) {
                                iVar15 = uVar8 + 0xd;
                                *(uchar *)((int)key->data + iVar19) = data[iVar19];
                                if (iVar15 < (int)uVar14) {
                                  iVar19 = uVar8 + 0xe;
                                  *(uchar *)((int)key->data + iVar15) = data[iVar15];
                                  if (iVar19 < (int)uVar14) {
                                    *(uchar *)((int)key->data + iVar19) = data[iVar19];
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00134824:
    cVar18 = *(char *)((int)key->data + (uVar14 - 1));
    if (0x7f < len) goto LAB_00134854;
  }
  pcVar2 = (char *)((int)key->data + (uVar14 - 1));
  pcVar5 = (char *)((int)key[-1].data + 0xff);
  do {
    pcVar9 = pcVar5 + ((uVar14 + 2) - (int)key);
    cVar18 = (&DAT_001a8ed0)[(byte)(cVar18 + pcVar5[1])];
    pcVar2 = pcVar2 + 1;
    *pcVar2 = cVar18;
    pcVar5 = pcVar5 + 1;
  } while ((int)pcVar9 < 0x80);
LAB_00134854:
  bVar1 = (&DAT_001a8ed0)[(byte)pRVar10->data[0] & uVar22];
  *(byte *)pRVar10->data = bVar1;
  if (iVar21 != 0) {
    pbVar13 = (byte *)((int)key->data + iVar12 + 1);
    pbVar7 = (byte *)((int)key->data + iVar17 + iVar12);
    do {
      pbVar6 = pbVar7 + -1;
      bVar1 = (&DAT_001a8ed0)[*pbVar7 ^ bVar1];
      pbVar13 = pbVar13 + -1;
      *pbVar13 = bVar1;
      pbVar7 = pbVar6;
    } while (pbVar6 != (byte *)((int)key->data + iVar17 + -1));
  }
  puVar3 = key->data + 0x3f;
  pRVar10 = key;
  do {
    puVar4 = puVar3 + -1;
    *puVar3 = (uint)*(ushort *)((int)pRVar10->data + 0x7e);
    puVar3 = puVar4;
    pRVar10 = (RC2_KEY *)((int)pRVar10[-1].data + 0xfe);
  } while (puVar4 != key[-1].data + 0x3f);
  return;
}
