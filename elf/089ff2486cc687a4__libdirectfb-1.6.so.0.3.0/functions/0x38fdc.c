// 功能：实现 SetMatrix：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Requestor::SetMatrix、fusion_call_execute3、direct_messages_derror、CoreGraphicsState_Call，使用字符串 "%s: CoreGraphicsState_Call( CoreGraphicsState…"，根据条件分支处理，返回处理结果。
// 名称：SetMatrix
// 地址：0x38fdc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Requestor::SetMatrix(int const*) */

int __thiscall
DirectFB::IGraphicsState_Requestor::SetMatrix(IGraphicsState_Requestor *this,int *param_1)

{
  int iVar1;
  undefined1 uStack_410;
  undefined1 auStack_40f [1023];

  (*direct_memcpy)(auStack_40f,param_1,0x24);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xac,*(uint *)(dfb_config + 0x6c0) | 3,0x11,&uStack_410,
                     0x25,0,0,0);
  if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
    return iVar1;
  }
  direct_messages_derror
            (iVar1,"%s: CoreGraphicsState_Call( CoreGraphicsState_SetMatrix ) failed!\n","SetMatrix"
            );
  return iVar1;
}
