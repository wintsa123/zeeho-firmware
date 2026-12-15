// 功能：实现 PeekData：查询、读取或获取所需数据；调用 block、DirectFB::IDataBuffer_Requestor::PeekData、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "PeekData"，根据条件分支处理，读写参数对象字段。
// 名称：PeekData
// 地址：0x6b8a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006b944) */
/* DirectFB::IDataBuffer_Requestor::PeekData(unsigned int, long long, unsigned char*, unsigned int*)
    */

int DirectFB::IDataBuffer_Requestor::PeekData
              (uint param_1,longlong param_2,uchar *param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  int in_r1;
  uint uVar3;
  undefined1 local_828 [8];
  longlong local_820;
  int local_428 [257];

  uVar3 = in_r1 + 8;
  if (uVar3 < 0x401) {
    piVar2 = local_428;
  }
  else {
    piVar2 = (int *)direct_malloc(uVar3);
    if (piVar2 == (int *)0x0) {
      direct_messages_warn("PeekData","DataBuffer.cpp",0x27f,"out of memory");
      return 0x192fa3b2;
    }
  }
  local_820 = param_2;
  iVar1 = fusion_call_execute3
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(dfb_config + 0x6c0),9,local_828,
                     0x10,piVar2,uVar3,0);
  if (iVar1 == 0) {
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      *param_4 = piVar2[1];
      (*direct_memcpy)(param_3,piVar2 + 2);
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: DataBuffer_Call( DataBuffer_PeekData ) failed!\n","PeekData");
  }
  if (piVar2 != local_428) {
    direct_free(piVar2);
  }
  return iVar1;
}
