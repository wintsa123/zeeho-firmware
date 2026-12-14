// 功能：实现 PutData：设置、写入或发送数据；调用 block、DirectFB::ICoreSlave_Requestor::PutData、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "PutData"，根据条件分支处理，读写参数对象字段。
// 名称：PutData
// 地址：0x38644
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000386d4) */
/* DirectFB::ICoreSlave_Requestor::PutData(void*, unsigned int, unsigned char const*) */

int __thiscall
DirectFB::ICoreSlave_Requestor::PutData
          (ICoreSlave_Requestor *this,void *param_1,uint param_2,uchar *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_828 [256];
  int local_428 [257];

  uVar3 = param_2 + 8;
  if (uVar3 < 0x401) {
    puVar2 = local_828;
  }
  else {
    puVar2 = (undefined4 *)direct_malloc(uVar3);
    if (puVar2 == (undefined4 *)0x0) {
      direct_messages_warn("PutData","./CoreSlave.cpp",0xe9,"out of memory");
      return 0x192fa3b2;
    }
  }
  puVar2[1] = param_2;
  *puVar2 = param_1;
  (*direct_memcpy)(puVar2 + 2,param_3,param_2);
  iVar1 = fusion_call_execute3
                    (*(undefined4 *)(this + 8),*(undefined4 *)(dfb_config + 0x6c0),2,puVar2,uVar3,
                     local_428,4,0);
  if (iVar1 == 0) {
    iVar1 = local_428[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: CoreSlave_Call( CoreSlave_PutData ) failed!\n","PutData");
  }
  if (puVar2 != local_828) {
    direct_free(puVar2);
  }
  return iVar1;
}
