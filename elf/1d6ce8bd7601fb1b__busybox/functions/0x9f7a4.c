// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e61a、FUN_0008ed38。
// 名称：FUN_0009f7a4
// 地址：0x9f7a4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_0009f7a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_1c [2];

  FUN_0009e61a(1,local_1c);
  uVar1 = FUN_0008ed38(param_1,param_2,param_3,param_4,param_5);
  FUN_0009e61a(local_1c[0],0);
  return uVar1;
}
