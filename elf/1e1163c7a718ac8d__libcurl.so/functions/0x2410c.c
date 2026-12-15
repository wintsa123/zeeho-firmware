// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020dc4、FUN_0001e6c8，使用字符串 "CONNECT_ONLY is required"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002410c
// 地址：0x2410c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002410c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(char *)(param_1 + 0x672) == '\0') {
    FUN_00020dc4(param_1,"CONNECT_ONLY is required",param_3,0,param_4);
    return 1;
  }
  iVar1 = FUN_0001e6c8(param_1,param_3);
  *param_2 = iVar1;
  if (iVar1 == -1) {
    FUN_00020dc4(param_1,"Failed to get recent socket");
    return 1;
  }
  return 0;
}
