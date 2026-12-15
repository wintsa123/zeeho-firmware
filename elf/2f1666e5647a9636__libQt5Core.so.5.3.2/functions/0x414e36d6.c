// 功能：实现 toHex：处理相关业务逻辑；调用 QByteArray::toHex、QByteArray、data，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：toHex
// 地址：0x414e36d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::toHex() const */

void QByteArray::toHex(void)

{
  QByteArray *in_r0;
  int iVar1;
  int *in_r1;
  int iVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  int iVar6;

  QByteArray();
  iVar1 = data(in_r0);
  iVar2 = 0;
  pbVar3 = (byte *)(*in_r1 + *(int *)(*in_r1 + 0xc));
  iVar6 = iVar1;
  while (iVar2 < *(int *)(*in_r1 + 4)) {
    bVar5 = *pbVar3 >> 4;
    if (*pbVar3 < 0xa0) {
      cVar4 = bVar5 + 0x30;
    }
    else {
      cVar4 = bVar5 + 0x57;
    }
    *(char *)(iVar1 + iVar2 * 2) = cVar4;
    iVar2 = iVar2 + 1;
    bVar5 = *pbVar3 & 0xf;
    if (bVar5 < 10) {
      cVar4 = bVar5 + 0x30;
    }
    else {
      cVar4 = bVar5 + 0x57;
    }
    *(char *)(iVar6 + 1) = cVar4;
    pbVar3 = pbVar3 + 1;
    iVar6 = iVar6 + 2;
  }
  return;
}
