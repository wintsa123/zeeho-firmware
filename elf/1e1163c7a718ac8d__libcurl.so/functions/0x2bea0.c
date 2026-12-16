// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042e04、time、FUN_0002b5c8、FUN_00042e2c，操作全局量 LAB_0002bcd8_1、LAB_0002bf0c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bea0
// 地址：0x2bea0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002bea0(int param_1)

{
  int iVar1;
  int iVar2;
  time_t local_30;
  time_t local_2c;
  int local_28;
  int iStack_24;

  if (*(int *)(param_1 + 0x68) == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x46c);
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e04(param_1,3,2);
  }
  time(&local_30);
  iVar1 = *(int *)(param_1 + 0x68);
  do {
    while( true ) {
      local_28 = 0;
      local_2c = local_30;
      iStack_24 = iVar2;
      FUN_0002b5c8(iVar1,&local_2c,&LAB_0002bcd8_1);
      if (local_28 == 0x7fffffff) break;
      if ((local_28 == 0) ||
         (iVar1 = *(int *)(param_1 + 0x68), iVar2 = local_28, *(uint *)(iVar1 + 0x14) < 30000))
      goto LAB_0002bf0c;
    }
    iVar1 = *(int *)(param_1 + 0x68);
    iVar2 = 0x7ffffffe;
  } while (29999 < *(uint *)(iVar1 + 0x14));
LAB_0002bf0c:
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e2c(param_1,3);
  }
  return;
}
