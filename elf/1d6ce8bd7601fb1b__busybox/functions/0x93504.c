// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ed5c、FUN_00080ff4，根据条件分支处理。
// 名称：FUN_00093504
// 地址：0x93504
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00093504(int param_1,int param_2,undefined4 param_3)

{
  longlong lVar1;

  if ((param_1 == 0 && param_2 == 0) ||
     (lVar1 = FUN_0009ed5c(3,param_2,param_1,param_2,1,param_2,param_3), lVar1 != -1)) {
    return;
  }
  FUN_00080ff4(3,0xffffffff,param_1,param_2);
  return;
}
