// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIcon::~QIcon、operator_delete、FUN_41b01dc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b01df0
// 地址：0x41b01df0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b01df0(int *param_1,int param_2)

{
  QIcon *this;
  int local_14;

  local_14 = param_2;
  while (*param_1 != 0) {
    this = *(QIcon **)(*param_1 + 4);
    if (this != (QIcon *)0x0) {
      QIcon::~QIcon(this);
      operator_delete(this);
    }
    *param_1 = *(int *)(*param_1 + 0x10);
  }
  local_14 = param_1[2];
  param_1[2] = (int)&QHashData::shared_null;
  FUN_41b01dc0(&local_14);
  param_1[1] = 0;
  param_1[4] = 0;
  return;
}
