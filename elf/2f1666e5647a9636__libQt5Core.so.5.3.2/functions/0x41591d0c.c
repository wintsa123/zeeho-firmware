// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、QByteArray::resize、QByteArray::reallocData，操作全局量 LAB_41591d40、LAB_41591e34，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41591d0c
// 地址：0x41591d0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_41591d0c(QByteArray *param_1,int *param_2)

{
  ushort uVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint *puVar10;
  byte *pbVar11;
  int iVar12;
  ushort *puVar13;
  ushort *puVar14;
  ushort *puVar15;

  QByteArray::QByteArray(param_1,*(undefined4 *)(*param_2 + 4),0);
  iVar6 = *(int *)param_1;
  iVar12 = *param_2;
  pbVar9 = (byte *)(*(int *)(iVar6 + 0xc) + iVar6);
  pbVar3 = pbVar9 + *(int *)(iVar6 + 4);
  puVar14 = (ushort *)(iVar12 + *(int *)(iVar12 + 0xc));
  puVar13 = (ushort *)(iVar12 + *(int *)(iVar12 + 0xc) + *(int *)(iVar12 + 4) * 2);
LAB_41591d40:
  while( true ) {
    if (puVar13 == puVar14) {
      QByteArray::resize(param_1,(int)pbVar9 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)));
      return param_1;
    }
    pbVar11 = pbVar9;
    if (pbVar3 + -6 <= pbVar9) {
      iVar12 = *(int *)param_1;
      iVar6 = *(int *)(iVar12 + 0xc);
      QByteArray::resize(param_1,*(int *)(iVar12 + 4) << 1);
      puVar10 = *(uint **)param_1;
      if ((1 < *puVar10) || (puVar10[3] != 0x10)) {
        if (*puVar10 == 0) {
          uVar7 = 2;
        }
        else {
          uVar7 = 0;
        }
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          uVar7 = uVar7 | 1;
        }
        QByteArray::reallocData(param_1,puVar10[1] + 1,uVar7);
      }
      iVar4 = *(int *)param_1;
      pbVar11 = pbVar9 + iVar4 + (*(int *)(iVar4 + 0xc) - (iVar6 + iVar12));
      pbVar3 = (byte *)(iVar4 + *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 4));
    }
    puVar15 = puVar14 + 1;
    uVar1 = *puVar14;
    uVar7 = (uint)uVar1;
    if (0x7f < uVar7) break;
    if (((0x1f < uVar7) && (uVar7 != 0x22)) && (uVar7 != 0x5c)) goto LAB_41591e34;
    *pbVar11 = 0x5c;
    if (0xd < uVar7) {
      if ((uVar7 != 0x22) && (uVar7 != 0x5c)) goto switchD_41591dc8_caseD_b;
      goto LAB_41591e04;
    }
    switch(uVar7) {
    case 8:
      uVar7 = 0x62;
      break;
    case 9:
      uVar7 = 0x74;
      break;
    case 10:
      uVar7 = 0x6e;
      break;
    default:
      goto switchD_41591dc8_caseD_b;
    case 0xc:
      uVar7 = 0x66;
      break;
    case 0xd:
      uVar7 = 0x72;
    }
LAB_41591e04:
    pbVar11[1] = (byte)uVar7;
    pbVar9 = pbVar11 + 2;
    puVar14 = puVar15;
  }
  if (uVar7 < 0x800) {
    bVar5 = (byte)((int)uVar7 >> 6) | 0xc0;
    pbVar9 = pbVar11;
  }
  else {
    if (uVar7 - 0xd800 < 0x800) {
      if (((puVar15 == puVar13) || ((uVar7 & 0xfffffc00) != 0xd800)) ||
         ((puVar14[1] & 0xfffffc00) != 0xdc00)) {
        pbVar9 = pbVar11 + 1;
        *pbVar11 = 0x3f;
        puVar14 = puVar15;
        goto LAB_41591d40;
      }
      puVar15 = puVar14 + 2;
      uVar8 = puVar14[1] + 0xfca02400 + uVar7 * 0x400;
      pbVar9 = pbVar11 + 2;
      *pbVar11 = (byte)(uVar8 >> 0x12) | 0xf0;
      uVar7 = uVar8 & 0xffff;
      pbVar11[1] = (byte)((uVar8 & 0x3ffff) >> 0xc) | 0x80;
    }
    else {
      pbVar9 = pbVar11 + 1;
      *pbVar11 = (byte)((int)uVar7 >> 0xc) | 0xe0;
    }
    bVar5 = (byte)((uVar7 & 0xfff) >> 6) | 0x80;
  }
  pbVar11 = pbVar9 + 1;
  *pbVar9 = bVar5;
  uVar7 = uVar7 & 0x3f | 0xffffff80;
LAB_41591e34:
  pbVar9 = pbVar11 + 1;
  *pbVar11 = (byte)uVar7;
  puVar14 = puVar15;
  goto LAB_41591d40;
switchD_41591dc8_caseD_b:
  pbVar11[1] = 0x75;
  pbVar11[2] = 0x30;
  pbVar11[3] = 0x30;
  pbVar11[4] = (char)(uVar1 >> 4) + 0x30;
  pbVar9 = pbVar11 + 6;
  cVar2 = (char)(uVar7 & 0xf);
  if ((uVar7 & 0xf) < 10) {
    bVar5 = cVar2 + 0x30;
  }
  else {
    bVar5 = cVar2 + 0x57;
  }
  pbVar11[5] = bVar5;
  puVar14 = puVar15;
  goto LAB_41591d40;
}
