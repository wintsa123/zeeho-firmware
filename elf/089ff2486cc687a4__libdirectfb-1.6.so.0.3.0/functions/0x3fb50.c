// 功能：实现 TestOutputConfig：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen_Requestor::TestOutputConfig、fusion_call_execute3、direct_messages_derror、CoreScreen_Call，使用字符串 "%s: CoreScreen_Call( CoreScreen_TestOutputCon…"，根据条件分支处理，读写参数对象字段。
// 名称：TestOutputConfig
// 地址：0x3fb50
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Requestor::TestOutputConfig(unsigned int, DFBScreenOutputConfig const*,
   DFBScreenOutputConfigFlags*) */

int __thiscall
DirectFB::IScreen_Requestor::TestOutputConfig
          (IScreen_Requestor *this,uint param_1,DFBScreenOutputConfig *param_2,
          DFBScreenOutputConfigFlags *param_3)

{
  int iVar1;
  uint local_818;
  undefined4 local_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 uStack_808;
  undefined4 local_804;
  undefined4 uStack_800;
  int local_418;
  undefined4 local_414;

  local_814 = *(undefined4 *)param_2;
  uStack_810 = *(undefined4 *)(param_2 + 4);
  uStack_80c = *(undefined4 *)(param_2 + 8);
  uStack_808 = *(undefined4 *)(param_2 + 0xc);
  local_804 = *(undefined4 *)(param_2 + 0x10);
  uStack_800 = *(undefined4 *)(param_2 + 0x14);
  local_818 = param_1;
  iVar1 = fusion_call_execute3
                    (**(int **)(this + 8) + 0x60,*(undefined4 *)(dfb_config + 0x6c0),8,&local_818,
                     0x1c,&local_418,8,0);
  if (iVar1 == 0) {
    iVar1 = local_418;
    if ((local_418 == 0) && (param_3 != (DFBScreenOutputConfigFlags *)0x0)) {
      *(undefined4 *)param_3 = local_414;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreScreen_Call( CoreScreen_TestOutputConfig ) failed!\n",
               "TestOutputConfig");
    return iVar1;
  }
  return iVar1;
}
