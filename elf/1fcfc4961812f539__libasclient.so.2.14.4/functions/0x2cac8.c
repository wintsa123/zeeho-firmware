// 功能：RemoteCall：初始化 audio_param。
// 名称：init_audio_param
// 地址：0x2cac8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCall::init_audio_param(unsigned char*, int, int, int, int, char const*) */

void __thiscall
RemoteCall::init_audio_param
          (RemoteCall *this,uchar *param_1,int param_2,int param_3,int param_4,int param_5,
          char *param_6)

{
  undefined8 uVar1;

  *(int *)param_1 = param_2;
  *(int *)(param_1 + 4) = param_3;
  *(int *)(param_1 + 8) = param_4;
  *(int *)(param_1 + 0xc) = param_5;
  uVar1 = AudioGetSysTimeUs();
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  if (param_6 == (char *)0x0) {
    builtin_memcpy(param_1 + 0x18,"unkn",5);
    return;
  }
  strcpy((char *)(param_1 + 0x18),param_6);
  return;
}
