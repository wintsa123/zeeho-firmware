// 功能：P2CService：处理 SmallScreenWindowAction。
// 名称：handleSmallScreenWindowAction
// 地址：0x10a7bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleSmallScreenWindowAction(CarbitECSDK::CmdBase&, void const*,
   unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleSmallScreenWindowAction
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  code *pcVar2;
  void *local_48;
  uint uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  local_34 = *(undefined4 *)(param_1 + 0xc);
  local_40 = 0x20561;
  local_3c = 0;
  uStack_38 = 0;
  local_30[0] = auStack_28;
  FUN_00109cf0(local_30,param_2,(int)param_2 + param_3);
  local_48 = (void *)0x0;
  uStack_44 = 0;
  pcVar2 = *(code **)(**(int **)(this + 0x44) + 0x108);
  if (pcVar2 != IECCallback::onECSmallScreenWindowAction) {
    (*pcVar2)(*(int **)(this + 0x44),local_30[0],&local_48,&uStack_44);
  }
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)&local_40,local_48,uStack_44);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[P2CService]handleSmallScreenWindowAction: sendCMD failed, cmdType: 0x%X",
          local_40);
  }
  if (local_48 != (void *)0x0) {
    free(local_48);
  }
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return 0;
}
