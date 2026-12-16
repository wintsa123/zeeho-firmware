// 功能：实现 SetClipRegions：设置、写入或发送数据；调用 block、DirectFB::ILayerContext_Requestor::SetClipRegions、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "SetClipRegions"，根据条件分支处理，读写参数对象字段。
// 名称：SetClipRegions
// 地址：0x3e110
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003e1a2) */
/* DirectFB::ILayerContext_Requestor::SetClipRegions(DFBRegion const*, unsigned int, bool) */

int __thiscall
DirectFB::ILayerContext_Requestor::SetClipRegions
          (ILayerContext_Requestor *this,DFBRegion *param_1,uint param_2,bool param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint local_828 [256];
  int local_428 [257];

  uVar3 = param_2 * 0x10 + 8;
  if (uVar3 < 0x401) {
    puVar2 = local_828;
  }
  else {
    puVar2 = (uint *)direct_malloc(uVar3);
    if (puVar2 == (uint *)0x0) {
      direct_messages_warn("SetClipRegions","./CoreLayerContext.cpp",0x595,"out of memory");
      return 0x192fa3b2;
    }
  }
  *puVar2 = param_2;
  *(bool *)(puVar2 + 1) = param_3;
  (*direct_memcpy)(puVar2 + 2,param_1,param_2 * 0x10);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1b4,*(undefined4 *)(dfb_config + 0x6c0),0xf,puVar2,uVar3
                     ,local_428,4,0);
  if (iVar1 == 0) {
    iVar1 = local_428[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreLayerContext_Call( CoreLayerContext_SetClipRegions ) failed!\n",
               "SetClipRegions");
  }
  if (puVar2 != local_828) {
    direct_free(puVar2);
  }
  return iVar1;
}
