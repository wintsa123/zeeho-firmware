// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 property_list_service_client_new、malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000188f4
// 地址：0x188f4
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_000188f4(int param_1,short *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int local_14 [2];

  if (((param_2 == (short *)0x0 || param_1 == 0) || (param_3 == (int *)0x0 || *param_2 == 0)) ||
     (local_14[0] = *param_3, local_14[0] != 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = property_list_service_client_new(param_1,param_2,local_14);
    if (iVar1 + 5U < 6) {
      if (iVar1 == 0) {
        piVar2 = malloc(4);
        *param_3 = (int)piVar2;
        *piVar2 = local_14[0];
      }
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
