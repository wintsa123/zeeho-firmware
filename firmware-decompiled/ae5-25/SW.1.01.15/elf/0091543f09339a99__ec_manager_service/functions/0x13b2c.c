// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_00013b2c
// 地址：0x13b2c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

bool FUN_00013b2c(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  size_t __n;

  __n = param_1[1];
  if (__n == param_2[1]) {
    if (__n == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = memcmp((void *)*param_1,(void *)*param_2,__n);
      bVar1 = iVar2 == 0;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
