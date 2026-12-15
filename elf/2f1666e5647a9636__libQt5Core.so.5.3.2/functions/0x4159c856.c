// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMetaType::type、FUN_414d7bbc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4159c856
// 地址：0x4159c856
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159c856(int param_1,int param_2,undefined4 param_3)

{
  char *local_14;
  undefined4 uStack_10;

  if (param_2 < 0) {
    local_14 = (char *)(*(int *)(param_1 + 4) + param_2 * 0x10);
    uStack_10 = param_3;
    param_2 = QMetaType::type((QMetaType *)(local_14 + *(int *)(local_14 + 0xc)),local_14);
    FUN_414d7bbc(&local_14);
  }
  return param_2;
}
