// 功能：minusTypeChannelVolume，仅当 param_1 为 "media" 或 "phone" 时读取该通道音量并调用 setSystemVolume 减 1，其他类型返回 -1。
// 名称：minusTypeChannelVolume
// 地址：0x38d18
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::minusTypeChannelVolume(char*) */

int __thiscall Api_BtPhone::minusTypeChannelVolume(Api_BtPhone *this,char *param_1)

{
  int iVar1;

  iVar1 = strcmp(param_1,"media");
  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"phone"), iVar1 == 0)) {
    iVar1 = getChannelVolume(this,param_1);
    if (iVar1 != -1) {
      setSystemVolume(this,iVar1 + -1);
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
