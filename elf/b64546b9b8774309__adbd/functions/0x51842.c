// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d96c、FUN_00020326、FUN_0005152c，使用字符串 "pk7_attr.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00051842
// 地址：0x51842
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00051842(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int local_10;

  local_10 = param_2;
  if ((param_2 == 0) && (local_10 = FUN_0007d96c(0,0), local_10 == 0)) {
    FUN_00020326(0x21,0x87,0x41,"pk7_attr.c",0x8e);
    return 0;
  }
  uVar1 = FUN_0005152c(param_1,0x34,0x17,local_10);
  return uVar1;
}
