// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098b08。
// 名称：FUN_00086684
// 地址：0x86684
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00086684(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = 0;
  uStack_8 = param_3;
  FUN_00098b08(param_1,0x40045431,&local_c,0,param_1);
  return;
}
