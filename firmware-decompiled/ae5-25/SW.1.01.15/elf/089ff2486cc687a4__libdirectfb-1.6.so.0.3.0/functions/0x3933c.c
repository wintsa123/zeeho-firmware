// 功能：实现 Blit2：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState_Requestor::Blit2、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "Blit2"，根据条件分支处理，返回处理结果。
// 名称：Blit2
// 地址：0x3933c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000393ee) */
/* DirectFB::IGraphicsState_Requestor::Blit2(DFBRectangle const*, DFBPoint const*, DFBPoint const*,
   unsigned int) */

int __thiscall
DirectFB::IGraphicsState_Requestor::Blit2
          (IGraphicsState_Requestor *this,DFBRectangle *param_1,DFBPoint *param_2,DFBPoint *param_3,
          uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *local_430;
  uint auStack_428 [257];

  uVar3 = param_4 * 0x20 + 4;
  puVar2 = auStack_428;
  if ((0x400 < uVar3) && (puVar2 = (uint *)direct_malloc(uVar3), puVar2 == (uint *)0x0)) {
    direct_messages_warn("Blit2","./CoreGraphicsState.cpp",0x88d,"out of memory");
    return 0x192fa3b2;
  }
  local_430 = auStack_428;
  *puVar2 = param_4;
  (*direct_memcpy)(puVar2 + 1,param_1);
  (*direct_memcpy)(puVar2 + param_4 * 4 + 1,param_2,param_4 << 3);
  (*direct_memcpy)(puVar2 + param_4 * 6 + 1,param_3,param_4 << 3);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xac,*(uint *)(dfb_config + 0x6c0) | 3,0x1c,puVar2,uVar3,0
                     ,0,0);
  if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
    direct_messages_derror
              (iVar1,"%s: CoreGraphicsState_Call( CoreGraphicsState_Blit2 ) failed!\n","Blit2");
  }
  if (puVar2 != local_430) {
    direct_free(puVar2);
  }
  return iVar1;
}
