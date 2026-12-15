// 功能：RideDataInfo 元调用跳板：调用类型 param_2==0 时转调 FUN_001823c4(param_1,param_3,param_4) 执行槽分派，否则直接返回。
// 名称：FUN_00182414
// 地址：0x182414
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00182414(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    FUN_001823c4(param_1,param_3,param_4);
    return;
  }
  return;
}
