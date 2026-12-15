// 功能：实现 GetData：查询、读取或获取所需数据；调用 block、DirectFB::ICoreSlave_Requestor::GetData、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "GetData"，根据条件分支处理，读写参数对象字段。
// 名称：GetData
// 地址：0x3854c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000385d4) */
/* DirectFB::ICoreSlave_Requestor::GetData(void*, unsigned int, unsigned char*) */

int __thiscall
DirectFB::ICoreSlave_Requestor::GetData
          (ICoreSlave_Requestor *this,void *param_1,uint param_2,uchar *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  void *local_828;
  uint local_824;
  int local_428 [257];

  uVar3 = param_2 + 4;
  if (uVar3 < 0x401) {
    piVar2 = local_428;
  }
  else {
    piVar2 = (int *)direct_malloc(uVar3);
    if (piVar2 == (int *)0x0) {
      direct_messages_warn("GetData","./CoreSlave.cpp",0xbc,"out of memory");
      return 0x192fa3b2;
    }
  }
  local_828 = param_1;
  local_824 = param_2;
  iVar1 = fusion_call_execute3
                    (*(undefined4 *)(this + 8),*(undefined4 *)(dfb_config + 0x6c0),1,&local_828,8,
                     piVar2,uVar3,0);
  if (iVar1 == 0) {
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      (*direct_memcpy)(param_3,piVar2 + 1,local_824);
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: CoreSlave_Call( CoreSlave_GetData ) failed!\n","GetData");
  }
  if (piVar2 != local_428) {
    direct_free(piVar2);
  }
  return iVar1;
}
