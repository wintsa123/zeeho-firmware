// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008500e、FUN_00020326、FUN_00020d7e，使用字符串 "conf_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00084d50
// 地址：0x84d50
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00084d50(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0008500e(param_1,param_2,param_3);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      FUN_00020326(0xe,0x6d,0x6a,"conf_lib.c",0x14a);
      iVar1 = 0;
    }
    else {
      FUN_00020326(0xe,0x6d,0x6c,"conf_lib.c",0x14e);
      FUN_00020d7e(4,"group=",param_2," name=",param_3);
      iVar1 = 0;
    }
  }
  return iVar1;
}
