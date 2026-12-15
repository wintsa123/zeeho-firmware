// 功能：实现 erand48_r：处理相关业务逻辑；调用 FUN_41d99be0，根据条件分支处理，返回处理结果。
// 名称：erand48_r
// 地址：0x41d99a90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int erand48_r(ushort *__xsubi,drand48_data *__buffer,double *__result)

{
  int iVar1;

  iVar1 = FUN_41d99be0();
  if (iVar1 < 0) {
    return -1;
  }
  *__result = (double)(CONCAT44((uint)(__xsubi[1] >> 0xc) | (uint)__xsubi[2] << 4,
                                (uint)__xsubi[1] << 0x14 | (uint)*__xsubi << 4) | 0x3ff0000000000000
                      ) - 1.0;
  return 0;
}
