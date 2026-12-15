// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 QImage::width、QImage::height、QImage::scanLine、__aeabi_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b8008a
// 地址：0x41b8008a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8008a(int param_1,QImage *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  iVar1 = QImage::width(param_2);
  iVar9 = 0;
  if (*(int *)(param_1 + 0x18) <= iVar1) {
    iVar1 = *(int *)(param_1 + 0x18);
  }
  iVar2 = QImage::height(param_2);
  if (*(int *)(param_1 + 0x1c) <= iVar2) {
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  for (; iVar9 < iVar2; iVar9 = iVar9 + 1) {
    iVar5 = *(int *)(param_1 + 0x20);
    iVar8 = *(int *)(param_1 + 0x28);
    iVar3 = QImage::scanLine(param_2,iVar9);
    puVar6 = (uint *)(iVar8 + iVar5 * iVar9);
    for (iVar10 = 0; iVar10 < iVar1; iVar10 = iVar10 + 1) {
      uVar7 = *puVar6;
      uVar11 = uVar7 >> 0x18;
      if (uVar11 == 0) {
        *(undefined4 *)(iVar3 + iVar10 * 4) = 0;
      }
      else {
        iVar5 = __aeabi_idiv(((uVar7 & 0xffffff) >> 0x10) * 0xff,uVar11);
        uVar4 = __aeabi_idiv((uVar7 & 0xff) * 0xff,uVar11);
        iVar8 = __aeabi_idiv((uVar7 & 0xff00) - ((uVar7 & 0xffff) >> 8),uVar11);
        *(uint *)(iVar3 + iVar10 * 4) = iVar5 << 0x10 | uVar4 | uVar11 << 0x18 | iVar8 << 8;
      }
      puVar6 = puVar6 + 1;
    }
  }
  return;
}
