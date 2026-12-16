// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41920af4、FUN_4186e0ca、QListData::remove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41920b02
// 地址：0x41920b02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41920b02(int *param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8) <= param_2)) {
    return;
  }
  FUN_41920af4();
  FUN_4186e0ca(*param_1 + 0x10 + (*(int *)(*param_1 + 8) + param_2) * 4);
  QListData::remove((int)param_1);
  return;
}
