// 功能：实现 FillSpans：处理相关业务逻辑；调用 block、DirectFB::IGraphicsState_Requestor::FillSpans、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "FillSpans"，根据条件分支处理，读写参数对象字段。
// 名称：FillSpans
// 地址：0x39b18
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00039ba4) */
/* DirectFB::IGraphicsState_Requestor::FillSpans(int, DFBSpan const*, unsigned int) */

int __thiscall
DirectFB::IGraphicsState_Requestor::FillSpans
          (IGraphicsState_Requestor *this,int param_1,DFBSpan *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int local_428 [257];

  uVar3 = (param_3 + 1) * 8;
  if (uVar3 < 0x401) {
    piVar2 = local_428;
  }
  else {
    piVar2 = (int *)direct_malloc(uVar3);
    if (piVar2 == (int *)0x0) {
      direct_messages_warn("FillSpans","./CoreGraphicsState.cpp",0x843,"out of memory");
      return 0x192fa3b2;
    }
  }
  piVar2[1] = param_3;
  *piVar2 = param_1;
  (*direct_memcpy)(piVar2 + 2,param_2,uVar3 - 8);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xac,*(uint *)(dfb_config + 0x6c0) | 3,0x1a,piVar2,uVar3,0
                     ,0,0);
  if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
    direct_messages_derror
              (iVar1,"%s: CoreGraphicsState_Call( CoreGraphicsState_FillSpans ) failed!\n",
               "FillSpans");
  }
  if (piVar2 != local_428) {
    direct_free(piVar2);
  }
  return iVar1;
}
