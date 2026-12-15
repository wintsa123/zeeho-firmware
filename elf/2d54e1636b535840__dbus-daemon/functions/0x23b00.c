// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00023b00
// 地址：0x23b00
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00023b00(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return *(int *)(param_1 + 8) != -1;
  case 1:
    return *(int *)(param_1 + 4) != -1;
  case 2:
    return *(int *)(param_1 + 0x10) != 0;
  case 3:
    return *(int *)(param_1 + 0xc) != 0;
  default:
    return false;
  }
}
