// 功能：ClientAppSetting：设置 DpsUserEq。
// 名称：setDpsUserEq
// 地址：0x1e720
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setDpsUserEq(audio::audio_dps_user_eq_parameter_t*) */

int __thiscall
ClientAppSetting::setDpsUserEq(ClientAppSetting *this,audio_dps_user_eq_parameter_t *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ClientAppSetting *pCVar6;
  audio_dps_user_eq_parameter_t *paVar7;
  uchar *local_28;
  int *local_24 [2];

  local_28 = (uchar *)0x0;
  local_24[0] = (int *)0x0;
  if ((param_1 == (audio_dps_user_eq_parameter_t *)0x0) || ((*(uint *)param_1 & 3) == 0)) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setDpsUserEq",0x204,
               "invalid input param\n",this,param_1);
  }
  else {
    pCVar6 = this;
    paVar7 = param_1;
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,0x18,(uchar **)local_24,4);
    if (iVar1 == 0) {
      local_28[0] = '\x14';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      uVar4 = *(undefined4 *)(param_1 + 4);
      uVar3 = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(local_28 + 4) = *(undefined4 *)param_1;
      *(undefined4 *)(local_28 + 8) = uVar4;
      *(undefined4 *)(local_28 + 0xc) = uVar3;
      *(undefined4 *)(local_28 + 0x10) = uVar5;
      *(undefined4 *)(local_28 + 0x14) = *(undefined4 *)(param_1 + 0x10);
      *local_24[0] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,0x18,(uchar *)local_24[0],4,true)
      ;
      if (iVar1 == 0) {
        iVar1 = *local_24[0];
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setDpsUserEq",0x218,
                   "rcfree error.\n",pCVar6,paVar7);
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
