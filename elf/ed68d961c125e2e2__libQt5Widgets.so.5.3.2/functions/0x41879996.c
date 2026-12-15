// 功能：实现 minimumSize：检查条件或比较数据并返回判断结果；调用 QFormLayout::minimumSize、FUN_418798bc，根据条件分支处理，返回处理结果。
// 名称：minimumSize
// 地址：0x41879996
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::minimumSize() const */

void QFormLayout::minimumSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(in_r1 + 4);
  if ((*(int *)(iVar2 + 0xa8) < 0) || (*(int *)(iVar2 + 0xac) < 0)) {
    FUN_418798bc(iVar2);
  }
  uVar1 = *(undefined4 *)(iVar2 + 0xac);
  *in_r0 = *(undefined4 *)(iVar2 + 0xa8);
  in_r0[1] = uVar1;
  return;
}
