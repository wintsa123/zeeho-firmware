// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new__、QImage::QImage、QImage::width、QImage::height、QImage::scaled，操作全局量 LAB_00012e3a、LAB_00012e3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000129a8
// 地址：0x129a8
// 组件：libqico.so
// 反编译器：Ghidra 12.2

bool FUN_000129a8(int *param_1,int *param_2)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 *__s;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  QByteArray *pQVar17;
  QByteArray *pQVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  bool bVar21;
  int iVar22;
  uint __n;
  int *piVar23;
  byte *pbVar24;
  longlong lVar25;
  longlong lVar26;
  uint local_b8;
  QByteArray *local_98;
  QImage aQStack_78 [12];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  if (*(int *)(*param_2 + 0xc) == *(int *)(*param_2 + 8)) {
    return false;
  }
  iVar4 = (**(code **)(*param_1 + 0x3c))();
  uVar14 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
  uVar15 = uVar14 & 0xffff;
  uVar16 = uVar15 * 0x10;
  pbVar5 = operator_new__(uVar16);
  puVar6 = operator_new__(uVar15 * 0x28);
  puVar7 = operator_new__((uVar15 + 2) * 4);
  *puVar7 = 4;
  puVar7[1] = uVar15;
  pQVar17 = (QByteArray *)(puVar7 + 2);
  for (pQVar18 = pQVar17; pQVar18 != (QByteArray *)(puVar7 + uVar15 + 2); pQVar18 = pQVar18 + 4) {
    *(undefined4 **)pQVar18 = &QArrayData::shared_null;
  }
  pbVar24 = pbVar5;
  puVar19 = puVar6;
  local_98 = pQVar17;
  for (local_b8 = 0; local_b8 != uVar15; local_b8 = local_b8 + 1) {
    QImage::QImage(aQStack_78,
                   *(QImage **)(*param_2 + (*(int *)(*param_2 + 8) + local_b8) * 4 + 0x10));
    iVar8 = QImage::width();
    if ((0x80 < iVar8) || (iVar8 = QImage::height(), 0x80 < iVar8)) {
      local_68 = 0x80;
      uStack_64 = 0x80;
      QImage::scaled((QImage *)&local_58,aQStack_78,&local_68,1,1);
      uVar9 = local_4c;
      local_4c = local_6c;
      local_6c = uVar9;
      QImage::~QImage((QImage *)&local_58);
    }
    uVar9 = QImage::width();
    uVar10 = QImage::height();
    QImage::QImage((QImage *)&local_68,uVar9,uVar10,1);
    QImage::convertToFormat_helper((QImage *)&local_58,aQStack_78,5,0);
    uVar9 = local_4c;
    local_4c = local_6c;
    local_6c = uVar9;
    QImage::~QImage((QImage *)&local_58);
    iVar8 = QImage::hasAlphaChannel();
    if (iVar8 == 0) {
      QImage::fill((uint)&local_68);
    }
    else {
      QImage::createAlphaMask((QImage *)&local_58,aQStack_78,0);
      uVar9 = local_4c;
      local_4c = local_5c;
      local_5c = uVar9;
      QImage::~QImage((QImage *)&local_58);
    }
    QImage::convertToFormat_helper((QImage *)&local_58,&local_68,1,0);
    uVar9 = local_5c;
    local_5c = local_4c;
    local_4c = uVar9;
    QImage::~QImage((QImage *)&local_58);
    iVar8 = QImage::width();
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    pbVar24[6] = 0x20;
    pbVar24[7] = 0;
    iVar22 = iVar8 * 0x20 + 0x1f;
    if (iVar22 < 0) {
      iVar22 = iVar8 * 0x20 + 0x3e;
    }
    bVar3 = QImage::height();
    __n = (iVar22 >> 5) * 4;
    pbVar24[1] = bVar3;
    bVar3 = QImage::width();
    *pbVar24 = bVar3;
    iVar8 = QImage::height();
    iVar22 = QImage::bytesPerLine();
    iVar11 = QImage::height();
    pbVar24[4] = 1;
    pbVar24[5] = 0;
    iVar8 = iVar11 * iVar22 + iVar8 * __n + 0x28;
    *(int *)(pbVar24 + 8) = iVar8;
    if (local_b8 == 0) {
      iVar22 = uVar16 + 6 + iVar4;
    }
    else {
      iVar22 = *(int *)(pbVar24 + -4) + *(int *)(pbVar24 + -8);
    }
    *(int *)(pbVar24 + 0xc) = iVar22;
    uVar1 = *(undefined2 *)(pbVar24 + 6);
    puVar19[5] = iVar8 + -0x28;
    *(undefined2 *)((int)puVar19 + 0xe) = uVar1;
    bVar3 = pbVar24[2];
    puVar19[9] = 0;
    puVar19[4] = 0;
    puVar19[8] = (uint)bVar3;
    bVar3 = pbVar24[1];
    puVar19[6] = 0;
    puVar19[7] = 0;
    puVar19[2] = (uint)bVar3 << 1;
    *(undefined2 *)(puVar19 + 3) = 1;
    *puVar19 = 0x28;
    puVar19[1] = (uint)*pbVar24;
    QBuffer::QBuffer((QBuffer *)&local_58,local_98,(QObject *)0x0);
    QBuffer::open((QBuffer *)&local_58,2);
    __s = operator_new__(__n);
    memset(__s,0,__n);
    uVar12 = QImage::height();
    lVar25 = VectorShiftRight(CONCAT44(__n,__n),0x20);
    while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
      puVar13 = (undefined4 *)QImage::scanLine((int)aQStack_78);
      iVar8 = QImage::width();
      iVar22 = 0;
      puVar20 = puVar13;
      puVar2 = __s;
      while (puVar20 < puVar13 + iVar8) {
        *puVar2 = (char)*puVar20;
        puVar2[1] = (char)((uint)*puVar20 >> 8);
        puVar2[2] = (char)*(undefined2 *)((int)puVar20 + 2);
        puVar2[3] = *(undefined1 *)((int)puVar20 + 3);
        if (*(char *)((int)puVar20 + 3) != '\0') {
          QImage::setPixel((int)&local_68,iVar22,uVar12);
        }
        iVar22 = iVar22 + 1;
        puVar20 = puVar20 + 1;
        puVar2 = puVar2 + 4;
      }
      QIODevice::write((char *)&local_58,lVar25);
    }
    operator_delete__(__s);
    QImage::invertPixels((QImage *)&local_68,0);
    iVar8 = QImage::height();
    while (iVar8 = iVar8 + -1, -1 < iVar8) {
      QImage::scanLine((int)&local_68);
      iVar22 = QImage::bytesPerLine();
      QIODevice::write((char *)&local_58,(longlong)iVar22);
    }
    pbVar24 = pbVar24 + 0x10;
    QBuffer::~QBuffer((QBuffer *)&local_58);
    QImage::~QImage((QImage *)&local_68);
    QImage::~QImage(aQStack_78);
    puVar19 = puVar19 + 10;
    local_98 = local_98 + 4;
  }
  local_58 = 0x10000;
  local_54 = CONCAT22(local_54._2_2_,(short)uVar14);
  lVar25 = QIODevice::write((char *)param_1,6);
  if (lVar25 == 6) {
    bVar21 = true;
    pbVar24 = pbVar5;
    while (pbVar5 + uVar16 != pbVar24) {
      if (bVar21 == false) goto LAB_00012e3a;
      local_58 = *(undefined4 *)pbVar24;
      local_54 = *(undefined4 *)(pbVar24 + 4);
      local_50 = *(undefined4 *)(pbVar24 + 8);
      local_4c = *(undefined4 *)(pbVar24 + 0xc);
      lVar25 = QIODevice::write((char *)param_1,0x10);
      bVar21 = lVar25 == 0x10;
      pbVar24 = pbVar24 + 0x10;
    }
    if (bVar21 != false) {
      piVar23 = puVar7 + 1;
      puVar19 = puVar6;
      while (puVar19 != puVar6 + uVar15 * 10) {
        if (bVar21 == false) goto LAB_00012e3a;
        local_58 = *puVar19;
        local_54 = puVar19[1];
        local_50 = puVar19[2];
        local_4c = puVar19[3];
        local_48 = puVar19[4];
        local_44 = puVar19[5];
        local_40 = puVar19[6];
        local_3c = puVar19[7];
        local_38 = puVar19[8];
        local_34 = puVar19[9];
        lVar25 = QIODevice::write((char *)param_1,0x28);
        piVar23 = piVar23 + 1;
        lVar26 = QIODevice::write((char *)param_1,(longlong)*(int *)(*piVar23 + 4));
        bVar21 = lVar25 == 0x28 && lVar26 == *(int *)(*piVar23 + 4);
        puVar19 = puVar19 + 10;
      }
      goto LAB_00012e3c;
    }
  }
LAB_00012e3a:
  bVar21 = false;
LAB_00012e3c:
  operator_delete__(pbVar5);
  operator_delete__(puVar6);
  pQVar18 = pQVar17 + puVar7[1] * 4;
  while (pQVar17 != pQVar18) {
    pQVar18 = pQVar18 + -4;
    FUN_00012f12(pQVar18);
  }
  operator_delete__(puVar7);
  return bVar21;
}
