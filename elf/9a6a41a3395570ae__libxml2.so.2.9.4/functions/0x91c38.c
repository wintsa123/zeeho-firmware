// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091508，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091c38
// 地址：0x91c38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00091c38(undefined4 param_1,int param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x10) == 0) {
    FUN_00091508();
    return;
  }
  FUN_00091508();
  return;
}
