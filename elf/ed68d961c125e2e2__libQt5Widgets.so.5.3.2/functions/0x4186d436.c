// 功能：实现 toolTip：处理相关业务逻辑；调用 QAction::toolTip、FUN_4186dff2、FUN_4186d398、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toolTip
// 地址：0x4186d436
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::toolTip() const */

void QAction::toolTip(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  int local_14 [2];

  iVar1 = *(int *)(in_r1 + 4);
  if (*(int *)(*(int *)(iVar1 + 0x54) + 4) == 0) {
    local_14[0] = *(int *)(iVar1 + 0x48);
    if (*(int *)(local_14[0] + 4) == 0) {
      local_14[0] = *(int *)(iVar1 + 0x4c);
    }
    FUN_4186dff2();
    FUN_4186d398();
    FUN_4186e0ca(local_14);
  }
  else {
    *in_r0 = *(int *)(iVar1 + 0x54);
    FUN_4186dff2();
  }
  return;
}
