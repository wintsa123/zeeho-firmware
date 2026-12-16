// 功能：ClientAppSetting：设置 BassTreble。
// 名称：setBassTreble
// 地址：0x1f98c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setBassTreble(audio::audio_bt_parameter_t*) */

undefined4 __thiscall
ClientAppSetting::setBassTreble(ClientAppSetting *this,audio_bt_parameter_t *param_1)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 == (audio_bt_parameter_t *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setBassTreble",0x2b7,
               "invalid input param\n");
    uVar1 = 0xfffff448;
  }
  else {
    local_20 = *(undefined4 *)param_1;
    local_1c = FUN_0001da48(*(undefined2 *)(param_1 + 4));
    local_1a = FUN_0001da48(*(undefined2 *)(param_1 + 6));
    local_18 = *(undefined4 *)(param_1 + 8);
    local_14 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = (**(code **)(*(int *)this + 0xd0))(this,&local_20);
  }
  return uVar1;
}
