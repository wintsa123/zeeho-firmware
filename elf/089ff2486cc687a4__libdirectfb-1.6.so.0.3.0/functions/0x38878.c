// 功能：实现 GetData：查询、读取或获取所需数据；调用 DirectFB::ICoreSlave_Real::GetData、dfb_core_memory_permissions_check，根据条件分支处理，返回处理结果。
// 名称：GetData
// 地址：0x38878
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICoreSlave_Real::GetData(void*, unsigned int, unsigned char*) */

int __thiscall
DirectFB::ICoreSlave_Real::GetData(ICoreSlave_Real *this,void *param_1,uint param_2,uchar *param_3)

{
  int iVar1;

  iVar1 = dfb_core_memory_permissions_check(*(undefined4 *)(this + 4),1,param_1,param_2,param_3);
  if (iVar1 == 0) {
    (*direct_memcpy)(param_3,param_1,param_2);
  }
  return iVar1;
}
