// 功能：Parcel：写入 Double。
// 名称：writeDouble
// 地址：0x2b288
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeDouble(double) */

void android::Parcel::writeDouble(double param_1)

{
  Parcel *in_r0;
  int iVar1;

  if ((*(uint *)(in_r0 + 0xc) < *(int *)(in_r0 + 0x10) + 8U) &&
     (iVar1 = growData(in_r0,8), iVar1 != 0)) {
    return;
  }
  *(double *)(*(int *)(in_r0 + 4) + *(int *)(in_r0 + 0x10)) = param_1;
  finishWrite(in_r0,8);
  return;
}
