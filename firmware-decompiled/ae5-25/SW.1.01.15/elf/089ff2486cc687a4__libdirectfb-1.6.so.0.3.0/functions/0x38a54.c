// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：SetColor
// 地址：0x38a54
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Requestor::SetColor(DFBColor const*) */

int __thiscall
DirectFB::IGraphicsState_Requestor::SetColor(IGraphicsState_Requestor *this,DFBColor *param_1)

{
  int iVar1;
  undefined4 local_410 [257];

  local_410[0] = *(undefined4 *)param_1;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xac,*(uint *)(dfb_config + 0x6c0) | 3,4,local_410,4,0,0,0
                    );
  if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
    return iVar1;
  }
  direct_messages_derror
            (iVar1,"%s: CoreGraphicsState_Call( CoreGraphicsState_SetColor ) failed!\n","SetColor");
  return iVar1;
}
