// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mnt_reset_iter、FUN_0003091c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00030980
// 地址：0x30980
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00030980(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_28;
  undefined1 auStack_24 [16];

  mnt_reset_iter(auStack_24,0);
  do {
    iVar1 = FUN_0003091c(param_1,auStack_24,&local_28);
    if (iVar1 != 0) {
      return 0;
    }
  } while (*(int *)(local_28 + 8) != param_2);
  return local_28;
}
