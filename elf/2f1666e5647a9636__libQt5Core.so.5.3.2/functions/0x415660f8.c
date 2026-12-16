// 功能：实现 resolved：处理相关业务逻辑；调用 QUrl::resolved、QUrl、FUN_41566780、operator_new、QString::startsWith，操作全局量 LAB_4156610e、LAB_41566204，根据条件分支处理，包含循环遍历。
// 名称：resolved
// 地址：0x415660f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::resolved(QUrl const&) const */

QUrl * QUrl::resolved(QUrl *param_1)

{
  byte bVar1;
  short sVar2;
  QUrl *pQVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  QUrl *in_r1;
  QUrl *in_r2;
  int iVar7;
  QUrl QVar8;
  QUrl *pQVar9;
  short *psVar10;
  QString *this;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  bool bVar14;
  QUrl *local_28;
  QUrl *local_24;

  local_28 = param_1;
  if (*(int *)in_r1 == 0) {
    in_r1 = in_r2;
LAB_4156610e:
    QUrl(param_1,in_r1);
    return param_1;
  }
  if (*(int *)in_r2 == 0) goto LAB_4156610e;
  local_24 = in_r1;
  QUrl((QUrl *)&local_28);
  if ((*(int *)(*(int *)(*(int *)in_r2 + 8) + 4) == 0) ||
     (iVar4 = FUN_41566780(*(int *)in_r2 + 8,*(int *)in_r1 + 8), iVar4 == 0)) {
    if ((*(byte *)(*(int *)in_r2 + 0x28) & 0x1e) == 0) {
      local_28 = operator_new(0x2c);
      *(undefined4 *)local_28 = 1;
      *(undefined4 *)(local_28 + 4) = 0xffffffff;
      iVar4 = *(int *)in_r1;
      *(undefined1 **)(local_28 + 8) = QArrayData::shared_null;
      *(undefined1 **)(local_28 + 0xc) = QArrayData::shared_null;
      *(undefined1 **)(local_28 + 0x10) = QArrayData::shared_null;
      *(undefined1 **)(local_28 + 0x14) = QArrayData::shared_null;
      *(undefined1 **)(local_28 + 0x18) = QArrayData::shared_null;
      *(undefined1 **)(local_28 + 0x1c) = QArrayData::shared_null;
      *(undefined1 **)(local_28 + 0x20) = QArrayData::shared_null;
      *(undefined4 *)(local_28 + 0x24) = 0;
      *(undefined2 *)(local_28 + 0x28) = 0;
      QString::operator=((QString *)(local_28 + 0xc),(QString *)(iVar4 + 0xc));
      QString::operator=((QString *)(local_28 + 0x10),(QString *)(*(int *)in_r1 + 0x10));
      QString::operator=((QString *)(local_28 + 0x14),(QString *)(*(int *)in_r1 + 0x14));
      pQVar3 = local_28;
      iVar4 = *(int *)in_r1;
      *(undefined4 *)(local_28 + 4) = *(undefined4 *)(iVar4 + 4);
      local_28[0x28] = (QUrl)(*(byte *)(iVar4 + 0x28) & 0x1e);
      if (*(int *)(*(int *)(*(int *)in_r2 + 0x18) + 4) == 0) {
        QString::operator=((QString *)(local_28 + 0x18),(QString *)(iVar4 + 0x18));
        iVar4 = *(int *)in_r2;
        if (-1 < (int)((uint)*(byte *)(iVar4 + 0x28) << 0x19)) {
          iVar4 = *(int *)in_r1;
          bVar1 = *(byte *)(iVar4 + 0x28);
          goto joined_r0x41566248;
        }
      }
      else {
        iVar4 = QString::startsWith((QString *)(*(int *)in_r2 + 0x18),0x2f,1);
        if (iVar4 == 0) {
          FUN_41567538(&local_24,*(undefined4 *)in_r1,*(int *)in_r2 + 0x18);
        }
        else {
          local_24 = *(QUrl **)(*(int *)in_r2 + 0x18);
          FUN_414d5462();
        }
        pQVar9 = *(QUrl **)(pQVar3 + 0x18);
        *(QUrl **)(pQVar3 + 0x18) = local_24;
        local_24 = pQVar9;
        FUN_414d7bdc(&local_24);
        iVar4 = *(int *)in_r2;
        bVar1 = *(byte *)(iVar4 + 0x28);
joined_r0x41566248:
        if (-1 < (int)((uint)bVar1 << 0x19)) goto LAB_41566204;
      }
      QString::operator=((QString *)(local_28 + 0x1c),(QString *)(iVar4 + 0x1c));
      local_28[0x28] = (QUrl)((byte)local_28[0x28] | 0x40);
    }
    else {
      operator=((QUrl *)&local_28,in_r2);
      detach((QUrl *)&local_28);
    }
LAB_41566204:
    QString::operator=((QString *)(local_28 + 8),(QString *)(*(int *)in_r1 + 8));
    iVar4 = *(int *)in_r1;
    if ((int)((uint)*(byte *)(iVar4 + 0x28) << 0x1f) < 0) {
      QVar8 = (QUrl)((byte)local_28[0x28] | 1);
    }
    else {
      QVar8 = (QUrl)((byte)local_28[0x28] & 0xfe);
    }
    local_28[0x28] = QVar8;
    local_28[0x29] = (QUrl)(*(byte *)(iVar4 + 0x29) & 1 | (byte)local_28[0x29]);
  }
  else {
    operator=((QUrl *)&local_28,in_r2);
    detach((QUrl *)&local_28);
  }
  QString::operator=((QString *)(local_28 + 0x20),(QString *)(*(int *)in_r2 + 0x20));
  pQVar3 = local_28;
  this = (QString *)(local_28 + 0x18);
  if (*(char *)(*(int *)in_r2 + 0x28) < '\0') {
    QVar8 = (QUrl)((byte)local_28[0x28] | 0x80);
  }
  else {
    QVar8 = (QUrl)((byte)local_28[0x28] & 0x7f);
  }
  local_28[0x28] = QVar8;
  psVar5 = (short *)FUN_415126f8(this);
  iVar7 = *(int *)(pQVar3 + 0x18);
  iVar4 = *(int *)(iVar7 + 4);
  psVar12 = psVar5 + iVar4;
  if (iVar4 == 1) {
    if (*psVar5 == 0x2e) {
      psVar10 = psVar5 + 1;
    }
    else {
LAB_4156635e:
      psVar10 = psVar5;
    }
  }
  else {
    if (((iVar4 != 2) || (*psVar5 != 0x2e)) || (psVar5[1] != 0x2e)) goto LAB_4156635e;
    psVar10 = psVar5 + 2;
  }
  psVar13 = psVar12 + -3;
  while (psVar6 = psVar5, psVar10 < psVar12) {
    if ((1 < iVar4) && (*psVar10 == 0x2e)) {
      if (psVar10[1] == 0x2f) {
        psVar10 = psVar10 + 2;
      }
      else if (((iVar4 != 2) && (psVar10[1] == 0x2e)) && (psVar10[2] == 0x2f)) {
        psVar10 = psVar10 + 3;
      }
    }
    sVar2 = *psVar10;
    if ((((psVar13 < psVar10) || (sVar2 != 0x2f)) || (psVar10[1] != 0x2e)) || (psVar10[2] != 0x2f))
    {
      if (((psVar10 == psVar12 + -2) && (sVar2 == 0x2f)) && (psVar10[1] == 0x2e)) {
        psVar6 = psVar5 + 1;
        *psVar5 = 0x2f;
        break;
      }
      psVar11 = (short *)(*(int *)(iVar7 + 0xc) + iVar7);
      if (psVar12 + -4 < psVar10) {
        if ((psVar13 == psVar10) && (sVar2 == 0x2f)) {
          bVar14 = psVar12[-2] == 0x2e;
LAB_415663de:
          if ((bVar14) && (psVar10[2] == 0x2e)) goto LAB_415663ea;
        }
LAB_4156633a:
        *psVar5 = *psVar10;
        while( true ) {
          psVar5 = psVar5 + 1;
          psVar10 = psVar10 + 1;
          psVar6 = psVar5;
          if (psVar12 <= psVar10) goto LAB_4156637e;
          if (*psVar10 == 0x2f) break;
          *psVar5 = *psVar10;
        }
      }
      else {
        if ((sVar2 != 0x2f) || (psVar10[1] != 0x2e)) goto LAB_4156633a;
        if ((psVar10[2] != 0x2e) || (psVar10[3] != 0x2f)) {
          bVar14 = psVar13 == psVar10;
          goto LAB_415663de;
        }
        do {
          if (psVar5 <= psVar11) break;
          psVar5 = psVar5 + -1;
        } while (*psVar5 != 0x2f);
        if ((psVar5 == psVar11) && (*psVar5 != 0x2f)) {
          psVar10 = psVar10 + 1;
        }
        psVar10 = psVar10 + 3;
      }
    }
    else {
      psVar10 = psVar10 + 2;
    }
  }
LAB_4156637e:
  QString::truncate(this,(int)psVar6 - (*(int *)(iVar7 + 0xc) + iVar7) >> 1);
  *(QUrl **)param_1 = local_28;
  local_28 = (QUrl *)0x0;
  ~QUrl((QUrl *)&local_28);
  return param_1;
  while (psVar5 = psVar5 + -1, psVar6 = psVar5, *psVar5 != 0x2f) {
LAB_415663ea:
    psVar6 = psVar5;
    if (psVar5 <= psVar11) break;
  }
  if (*psVar6 == 0x2f) {
    psVar6 = psVar6 + 1;
  }
  goto LAB_4156637e;
}
