// 功能：功能未能确认；可见对 dfb_core_memory_permissions_check 的调用。
// 名称：PutData
// 地址：0x388b4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICoreSlave_Real::PutData(void*, unsigned int, unsigned char const*) */

int __thiscall
DirectFB::ICoreSlave_Real::PutData(ICoreSlave_Real *this,void *param_1,uint param_2,uchar *param_3)

{
  int iVar1;

  iVar1 = dfb_core_memory_permissions_check(*(undefined4 *)(this + 4),2,param_1,param_2,param_3);
  if (iVar1 == 0) {
    (*direct_memcpy)(param_1,param_3,param_2);
  }
  return iVar1;
}
