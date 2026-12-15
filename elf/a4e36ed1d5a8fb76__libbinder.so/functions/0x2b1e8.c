// 功能：实现 write：设置、写入或发送数据；调用 android::Parcel::write、writeInplace、memcpy，根据条件分支处理，返回处理结果。
// 名称：write
// 地址：0x2b1e8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::write(void const*, unsigned int) */

undefined4 __thiscall android::Parcel::write(Parcel *this,void *param_1,uint param_2)

{
  void *__dest;
  undefined4 uVar1;

  __dest = (void *)writeInplace(this,param_2);
  if (__dest == (void *)0x0) {
    uVar1 = *(undefined4 *)this;
  }
  else {
    memcpy(__dest,param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}
