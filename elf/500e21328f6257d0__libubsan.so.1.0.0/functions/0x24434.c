// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dff4，使用字符串 "/proc/self/maps"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024434
// 地址：0x24434
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00024434(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001dff4("/proc/self/maps",param_1,param_1 + 1,param_1 + 2,0x4000000,0);
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}
