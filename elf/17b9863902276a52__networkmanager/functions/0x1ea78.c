// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、FUN_0001e6a0、FUN_0001e948、__android_log_print、FUN_00017d80，使用字符串 "WifiServiceImpl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ea78
// 地址：0x1ea78
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ea78(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"WifiServiceImpl","WifiServiceImpl","process",0);
  iVar1 = (**(code **)(*(int *)*param_3 + 0x10))();
  if (iVar1 == 2) {
    FUN_0001e6a0(param_1,param_2,param_3);
  }
  else if (iVar1 == 3) {
    FUN_0001e948(param_1,param_2,param_3);
  }
  else {
    __android_log_print(5,"WifiServiceImpl","Unhandle service item ");
    *param_1 = 0;
  }
  FUN_00017d80(auStack_30);
  return param_1;
}
