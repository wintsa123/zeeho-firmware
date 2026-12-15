// 功能：Parcel：写入 Int32Array。
// 名称：writeInt32Array
// 地址：0x2bb96
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeInt32Array(unsigned int, int const*) */

void __thiscall android::Parcel::writeInt32Array(Parcel *this,uint param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0) {
    writeAligned<int>(this,-1);
    return;
  }
  iVar1 = writeAligned<unsigned_int>(this,param_1);
  if (iVar1 == 0) {
    write(this,param_2,param_1 << 2);
    return;
  }
  return;
}
