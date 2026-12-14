// 功能：比较两个“指针+长度”形式的缓冲区是否相等：长度相等且非零时用 memcmp，长度均为 0 时视为相等。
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
