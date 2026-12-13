// 功能：功能未能确认；函数体调用了 FUN_00038ff8、FUN_0003e128。
// 名称：FUN_0003a7d0
// 地址：0x3a7d0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_0003a7d0(int param_1)

{
  int iVar1;
  uint local_c;

  iVar1 = FUN_00038ff8();
  if ((iVar1 != 0) && (iVar1 = FUN_0003e128(iVar1,&local_c,&DAT_00040518), iVar1 == 0)) {
    return local_c;
  }
  if ((*(int *)(param_1 + 0x98) << 0x19 < 0) || (iVar1 = FUN_00039a74(param_1), iVar1 == 0)) {
    return 0;
  }
  return *(uint *)(iVar1 + 0x34) & 1;
}
