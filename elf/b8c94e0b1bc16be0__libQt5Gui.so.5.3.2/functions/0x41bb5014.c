// 功能：QBitArray：设置 Bit。
// 名称：setBit
// 地址：0x41bb5014
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::setBit(int) */

void QBitArray::setBit(int param_1)

{
  uint in_r1;
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;

  puVar3 = *(uint **)param_1;
  if ((1 < *puVar3) || (puVar3[3] != 0x10)) {
    if (*puVar3 == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      uVar1 = uVar1 | 1;
    }
    QByteArray::reallocData(param_1,puVar3[1] + 1,uVar1);
  }
  iVar2 = *(int *)param_1;
  iVar4 = ((int)in_r1 >> 3) + 1 + *(int *)(iVar2 + 0xc);
  *(byte *)(iVar2 + iVar4) = (byte)(1 << (in_r1 & 7)) | *(byte *)(iVar2 + iVar4);
  return;
}
