// 功能：实现 PutData：设置、写入或发送数据；调用 block、DirectFB::IDataBuffer_Requestor::PutData、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "PutData"，根据条件分支处理，读写参数对象字段。
// 名称：PutData
// 地址：0x6b9b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006ba3a) */
/* DirectFB::IDataBuffer_Requestor::PutData(unsigned char const*, unsigned int) */

int __thiscall
DirectFB::IDataBuffer_Requestor::PutData(IDataBuffer_Requestor *this,uchar *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint auStack_820 [256];
  int local_420 [256];

  uVar3 = param_2 + 4;
  if (uVar3 < 0x401) {
    puVar2 = auStack_820;
  }
  else {
    puVar2 = (uint *)direct_malloc(uVar3);
    if (puVar2 == (uint *)0x0) {
      direct_messages_warn("PutData","DataBuffer.cpp",0x2da,"out of memory");
      return 0x192fa3b2;
    }
  }
  *puVar2 = param_2;
  (*direct_memcpy)(puVar2 + 1,param_1,param_2);
  iVar1 = fusion_call_execute3
                    (*(undefined4 *)(this + 8),*(undefined4 *)(dfb_config + 0x6c0),0xb,puVar2,uVar3,
                     local_420,4,0);
  if (iVar1 == 0) {
    iVar1 = local_420[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: DataBuffer_Call( DataBuffer_PutData ) failed!\n","PutData");
  }
  if (puVar2 != auStack_820) {
    direct_free(puVar2);
  }
  return iVar1;
}
