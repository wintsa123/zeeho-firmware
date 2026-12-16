// 功能：实现 inputItemTransform：转换、编码或序列化数据；调用 QInputMethod::inputItemTransform、QMatrix::QMatrix，读写参数对象字段，返回处理结果。
// 名称：inputItemTransform
// 地址：0x41aea9d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::inputItemTransform() const */

void QInputMethod::inputItemTransform(void)

{
  ushort uVar1;
  QMatrix *in_r0;
  int in_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(in_r1 + 4);
  QMatrix::QMatrix(in_r0,(QMatrix *)(iVar4 + 0x40));
  uVar3 = *(undefined4 *)(iVar4 + 0x5c);
  uVar2 = *(undefined4 *)(iVar4 + 0x58);
  *(undefined4 *)(in_r0 + 0x20) = *(undefined4 *)(iVar4 + 0x60);
  *(undefined4 *)(in_r0 + 0x1c) = uVar3;
  uVar1 = *(ushort *)(iVar4 + 100);
  *(undefined4 *)(in_r0 + 0x18) = uVar2;
  *(ushort *)(in_r0 + 0x24) = *(ushort *)(in_r0 + 0x24) & 0xfc00 | uVar1 & 0x3ff;
  *(undefined4 *)(in_r0 + 0x28) = *(undefined4 *)(iVar4 + 0x68);
  return;
}
