// 功能：实现 iconText：处理相关业务逻辑；调用 QAction::iconText、FUN_4186dff2、FUN_4186d398、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：iconText
// 地址：0x4186d404
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::iconText() const */

void QAction::iconText(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;
  undefined4 local_14 [2];

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x4c);
  if (*(int *)(iVar1 + 4) == 0) {
    local_14[0] = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x48);
    FUN_4186dff2();
    FUN_4186d398();
    FUN_4186e0ca(local_14);
  }
  else {
    *in_r0 = iVar1;
    FUN_4186dff2();
  }
  return;
}
