// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 property_list_service_client_free、free，根据条件分支处理，返回处理结果。
// 名称：FUN_00018a88
// 地址：0x18a88
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int FUN_00018a88(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = property_list_service_client_free(*param_1);
    if (5 < iVar1 + 5U) {
      iVar1 = -0x100;
    }
    free(param_1);
  }
  return iVar1;
}
