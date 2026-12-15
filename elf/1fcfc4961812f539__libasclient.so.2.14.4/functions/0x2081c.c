// 功能：ClientCodecSetting：设置 InstanBootPowerOn。
// 名称：setInstanBootPowerOn
// 地址：0x2081c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCodecSetting::setInstanBootPowerOn() */

int __thiscall ClientCodecSetting::setInstanBootPowerOn(ClientCodecSetting *this)

{
  int iVar1;
  int iVar2;
  uchar *local_18;
  int *local_14;

  local_18 = (uchar *)0x0;
  local_14 = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_18,4,(uchar **)&local_14,4);
  if (iVar1 == 0) {
    local_18[0] = '\a';
    local_18[1] = '\0';
    local_18[2] = '\0';
    local_18[3] = '\0';
    *local_14 = 0;
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_18,4,(uchar *)local_14,4,true);
    if (iVar1 == 0) {
      iVar1 = *local_14;
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_18,local_14);
    }
    else {
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_18,local_14);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientCodecSetting.cpp","setInstanBootPowerOn",
                 0xb4,"rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
