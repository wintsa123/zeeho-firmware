// 功能：实现 DrawRectangles：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState_Requestor::DrawRectangles、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "DrawRectangles"，根据条件分支处理，返回处理结果。
// 名称：DrawRectangles
// 地址：0x39558
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000395e0) */
/* DirectFB::IGraphicsState_Requestor::DrawRectangles(DFBRectangle const*, unsigned int) */

int __thiscall
DirectFB::IGraphicsState_Requestor::DrawRectangles
          (IGraphicsState_Requestor *this,DFBRectangle *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint auStack_428 [257];

  uVar3 = param_2 * 0x10 + 4;
  if (uVar3 < 0x401) {
    puVar2 = auStack_428;
  }
  else {
    puVar2 = (uint *)direct_malloc(uVar3);
    if (puVar2 == (uint *)0x0) {
      direct_messages_warn("DrawRectangles","./CoreGraphicsState.cpp",0x798,"out of memory");
      return 0x192fa3b2;
    }
  }
  *puVar2 = param_2;
  (*direct_memcpy)(puVar2 + 1,param_1,param_2 * 0x10);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xac,*(uint *)(dfb_config + 0x6c0) | 3,0x15,puVar2,uVar3,0
                     ,0,0);
  if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
    direct_messages_derror
              (iVar1,"%s: CoreGraphicsState_Call( CoreGraphicsState_DrawRectangles ) failed!\n",
               "DrawRectangles");
  }
  if (puVar2 != auStack_428) {
    direct_free(puVar2);
  }
  return iVar1;
}
