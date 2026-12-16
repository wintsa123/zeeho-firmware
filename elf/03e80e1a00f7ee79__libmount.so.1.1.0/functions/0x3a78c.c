// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038ff8、FUN_0003e128、FUN_00039a74，使用字符串 "loop/autoclear"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003a78c
// 地址：0x3a78c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_0003a78c(int param_1)

{
  int iVar1;
  uint local_c;

  iVar1 = FUN_00038ff8();
  if ((iVar1 != 0) && (iVar1 = FUN_0003e128(iVar1,&local_c,"loop/autoclear"), iVar1 == 0)) {
    return local_c;
  }
  if ((*(int *)(param_1 + 0x98) << 0x19 < 0) || (iVar1 = FUN_00039a74(param_1), iVar1 == 0)) {
    return 0;
  }
  return *(uint *)(iVar1 + 0x34) & 4;
}
