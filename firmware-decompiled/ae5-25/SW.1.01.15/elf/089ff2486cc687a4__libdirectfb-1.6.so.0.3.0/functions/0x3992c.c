// 功能：实现 TextureTriangles：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState_Requestor::TextureTriangles、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "TextureTriangles"，根据条件分支处理，返回处理结果。
// 名称：TextureTriangles
// 地址：0x3992c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000399b4) */
/* DirectFB::IGraphicsState_Requestor::TextureTriangles(DFBVertex const*, unsigned int,
   DFBTriangleFormation) */

int __thiscall
DirectFB::IGraphicsState_Requestor::TextureTriangles
          (IGraphicsState_Requestor *this,undefined4 param_1,int param_2,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int local_428 [257];

  uVar3 = param_2 * 0x18 + 8;
  if (uVar3 < 0x401) {
    piVar2 = local_428;
  }
  else {
    piVar2 = (int *)direct_malloc(uVar3);
    if (piVar2 == (int *)0x0) {
      direct_messages_warn("TextureTriangles","./CoreGraphicsState.cpp",0x901,"out of memory");
      return 0x192fa3b2;
    }
  }
  *piVar2 = param_2;
  piVar2[1] = param_4;
  (*direct_memcpy)(piVar2 + 2,param_1,param_2 * 0x18);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xac,*(uint *)(dfb_config + 0x6c0) | 3,0x1f,piVar2,uVar3,0
                     ,0,0);
  if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
    direct_messages_derror
              (iVar1,"%s: CoreGraphicsState_Call( CoreGraphicsState_TextureTriangles ) failed!\n",
               "TextureTriangles");
  }
  if (piVar2 != local_428) {
    direct_free(piVar2);
  }
  return iVar1;
}
