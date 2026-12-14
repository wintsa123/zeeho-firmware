// 功能：实现 SetEntriesYUV：设置、写入或发送数据；调用 block、DirectFB::IPalette_Requestor::SetEntriesYUV、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "SetEntriesYUV"，根据条件分支处理，读写参数对象字段。
// 名称：SetEntriesYUV
// 地址：0x3f288
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003f31c) */
/* DirectFB::IPalette_Requestor::SetEntriesYUV(DFBColorYUV const*, unsigned int, unsigned int) */

int __thiscall
DirectFB::IPalette_Requestor::SetEntriesYUV
          (IPalette_Requestor *this,DFBColorYUV *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint local_828 [256];
  int local_428 [257];

  uVar3 = (param_2 + 2) * 4;
  if (uVar3 < 0x401) {
    puVar2 = local_828;
  }
  else {
    puVar2 = (uint *)direct_malloc(uVar3);
    if (puVar2 == (uint *)0x0) {
      direct_messages_warn("SetEntriesYUV","./CorePalette.cpp",0xfa,"out of memory");
      return 0x192fa3b2;
    }
  }
  *puVar2 = param_2;
  puVar2[1] = param_3;
  (*direct_memcpy)(puVar2 + 2,param_1,uVar3 - 8);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 200,*(undefined4 *)(dfb_config + 0x6c0),2,puVar2,uVar3,
                     local_428,4,0);
  if (iVar1 == 0) {
    iVar1 = local_428[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CorePalette_Call( CorePalette_SetEntriesYUV ) failed!\n","SetEntriesYUV");
  }
  if (puVar2 != local_828) {
    direct_free(puVar2);
  }
  return iVar1;
}
