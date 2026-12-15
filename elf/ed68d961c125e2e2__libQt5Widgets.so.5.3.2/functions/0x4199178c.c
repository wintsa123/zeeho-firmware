// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 QImage::scanLine、QImage::format、QImage::depth、QImage::width，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4199178c
// 地址：0x4199178c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4199178c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = QImage::scanLine(param_1);
  iVar2 = QImage::format();
  if (iVar2 != 3) {
    iVar1 = iVar1 + 3;
  }
  iVar2 = QImage::depth();
  uVar3 = QImage::width();
  iVar2 = iVar2 >> 3;
  iVar5 = 0;
  iVar6 = 0;
  for (iVar4 = 0; iVar4 < (int)uVar3; iVar4 = iVar4 + 1) {
    iVar6 = param_3 * ((uint)*(byte *)(iVar1 + iVar5) * 0x400 - (iVar6 >> 0xc)) + iVar6;
    *(char *)(iVar1 + iVar5) = (char)(iVar6 >> 0x16);
    iVar5 = iVar5 + iVar2;
  }
  iVar1 = iVar2 * ((uVar3 & ~((int)uVar3 >> 0x1f)) - 1) + iVar1;
  for (iVar4 = uVar3 - 2; -1 < iVar4; iVar4 = iVar4 + -1) {
    iVar6 = param_3 * ((uint)*(byte *)(iVar1 + -iVar2) * 0x400 - (iVar6 >> 0xc)) + iVar6;
    *(char *)(iVar1 + -iVar2) = (char)(iVar6 >> 0x16);
    iVar1 = iVar1 - iVar2;
  }
  return;
}
