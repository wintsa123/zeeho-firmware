// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41513160、QFileInfo::~QFileInfo、FUN_41554078、FUN_415544a2、FUN_41554052，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415544b8
// 地址：0x415544b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415544b8(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_41513160(param_1 + 0xd);
  QFileInfo::~QFileInfo((QFileInfo *)(param_1 + 0xc));
  QFileInfo::~QFileInfo((QFileInfo *)(param_1 + 0xb));
  FUN_41554078(param_1 + 10);
  FUN_415544a2(param_1 + 10);
  FUN_41554052(param_1 + 9);
  FUN_41554370(param_1 + 9);
  FUN_4155403c(param_1 + 8);
  FUN_414dac86(param_1 + 5);
  FUN_4154ead6(param_1 + 1);
  FUN_415529d8(*param_1);
  operator_delete(param_1);
  return;
}
