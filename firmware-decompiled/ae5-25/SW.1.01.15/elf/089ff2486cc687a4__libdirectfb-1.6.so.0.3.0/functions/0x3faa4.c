// 功能：实现 SetEncoderConfig：设置、写入或发送数据；调用 DirectFB::IScreen_Requestor::SetEncoderConfig、fusion_call_execute3、direct_messages_derror、CoreScreen_Call，使用字符串 "%s: CoreScreen_Call( CoreScreen_SetEncoderCon…"，根据条件分支处理，读写参数对象字段。
// 名称：SetEncoderConfig
// 地址：0x3faa4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Requestor::SetEncoderConfig(unsigned int, DFBScreenEncoderConfig const*) */

int __thiscall
DirectFB::IScreen_Requestor::SetEncoderConfig
          (IScreen_Requestor *this,uint param_1,DFBScreenEncoderConfig *param_2)

{
  int iVar1;
  uint local_820;
  undefined4 local_81c;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 local_80c;
  undefined4 uStack_808;
  undefined4 uStack_804;
  undefined4 uStack_800;
  undefined4 local_7fc;
  undefined4 uStack_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  undefined4 local_7ec;
  undefined4 uStack_7e8;
  undefined4 uStack_7e4;
  undefined4 uStack_7e0;
  int local_420 [256];

  local_81c = *(undefined4 *)param_2;
  uStack_818 = *(undefined4 *)(param_2 + 4);
  uStack_814 = *(undefined4 *)(param_2 + 8);
  uStack_810 = *(undefined4 *)(param_2 + 0xc);
  local_80c = *(undefined4 *)(param_2 + 0x10);
  uStack_808 = *(undefined4 *)(param_2 + 0x14);
  uStack_804 = *(undefined4 *)(param_2 + 0x18);
  uStack_800 = *(undefined4 *)(param_2 + 0x1c);
  local_7fc = *(undefined4 *)(param_2 + 0x20);
  uStack_7f8 = *(undefined4 *)(param_2 + 0x24);
  uStack_7f4 = *(undefined4 *)(param_2 + 0x28);
  uStack_7f0 = *(undefined4 *)(param_2 + 0x2c);
  local_7ec = *(undefined4 *)(param_2 + 0x30);
  uStack_7e8 = *(undefined4 *)(param_2 + 0x34);
  uStack_7e4 = *(undefined4 *)(param_2 + 0x38);
  uStack_7e0 = *(undefined4 *)(param_2 + 0x3c);
  local_820 = param_1;
  iVar1 = fusion_call_execute3
                    (**(int **)(this + 8) + 0x60,*(undefined4 *)(dfb_config + 0x6c0),7,&local_820,
                     0x44,local_420,4,0);
  if (iVar1 == 0) {
    iVar1 = local_420[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreScreen_Call( CoreScreen_SetEncoderConfig ) failed!\n",
               "SetEncoderConfig");
    return iVar1;
  }
  return iVar1;
}
