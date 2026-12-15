// 功能：实现 minimumSize：检查条件或比较数据并返回判断结果；调用 QStackedLayout::minimumSize、FUN_4188012c、FUN_4188011c、qSmartMinSize，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：minimumSize
// 地址：0x4187fb8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::minimumSize() const */

void QStackedLayout::minimumSize(void)

{
  int *in_r0;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_r1;
  int iVar4;
  int iVar5;
  int *local_20;
  int local_1c;

  iVar5 = *(int *)(in_r1 + 4);
  *in_r0 = 0;
  in_r0[1] = 0;
  iVar5 = iVar5 + 0x70;
  local_20 = in_r0;
  local_1c = in_r1;
  iVar1 = FUN_4188012c(iVar5);
  for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)FUN_4188011c(iVar5,iVar4);
    iVar3 = (**(code **)(*(int *)*puVar2 + 0x34))();
    if (iVar3 != 0) {
      qSmartMinSize((QWidget *)&local_20);
      if (*in_r0 < (int)local_20) {
        *in_r0 = (int)local_20;
      }
      else {
        *in_r0 = *in_r0;
      }
      if (in_r0[1] < local_1c) {
        in_r0[1] = local_1c;
      }
      else {
        in_r0[1] = in_r0[1];
      }
    }
  }
  return;
}
