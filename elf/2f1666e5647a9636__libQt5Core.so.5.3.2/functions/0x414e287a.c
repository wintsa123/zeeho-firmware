// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QString::fromUtf8_helper、FUN_414d7bdc、FUN_414e2982、FUN_414e29cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator<<
// 地址：0x414e287a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QBitArray const&) */

int * operator<<(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  QTextStream *pQVar6;
  int *piStack_24;
  int *piStack_20;

  pQVar6 = (QTextStream *)*param_2;
  pQVar6[0x14] = (QTextStream)0x0;
  piStack_24 = param_2;
  piStack_20 = param_3;
  QString::fromUtf8_helper((char *)&piStack_24,0x415e0838);
  QTextStream::operator<<(pQVar6,(QString *)&piStack_24);
  FUN_414d7bdc((QString *)&piStack_24);
  if (((QTextStream *)*param_2)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_2,' ');
  }
  uVar5 = 0;
  while( true ) {
    iVar1 = FUN_414e2982(param_3);
    iVar4 = *param_2;
    if (iVar1 <= (int)uVar5) break;
    iVar1 = (int)uVar5 >> 3;
    uVar2 = uVar5 & 7;
    uVar5 = uVar5 + 1;
    if (((int)(uint)*(byte *)(*param_3 + iVar1 + *(int *)(*param_3 + 0xc) + 1) >> uVar2 & 1U) == 0)
    {
      *(undefined1 *)(iVar4 + 0x14) = 0;
      uVar3 = 0x30;
    }
    else {
      *(undefined1 *)(iVar4 + 0x14) = 0;
      uVar3 = 0x31;
    }
    FUN_414e29cc(param_2,uVar3);
    if (((uVar5 & 3) == 0) && (iVar1 = FUN_414e2982(param_3), (int)uVar5 < iVar1)) {
      *(undefined1 *)(*param_2 + 0x14) = 0;
      FUN_414e29cc(param_2,0x20);
    }
  }
  *(undefined1 *)(iVar4 + 0x14) = 0;
  FUN_414e29cc(param_2,0x29);
  pQVar6 = (QTextStream *)*param_2;
  pQVar6[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(pQVar6,' ');
  iVar4 = *param_2;
  iVar1 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar1 + 1;
  return param_1;
}
