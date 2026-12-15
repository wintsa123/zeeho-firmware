// 功能：ClientMicSetting：设置 UpLinkGain。
// 名称：setUpLinkGain
// 地址：0x20e84
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientMicSetting::setUpLinkGain(float) */

int __thiscall ClientMicSetting::setUpLinkGain(ClientMicSetting *this,float param_1)

{
  int iVar1;
  int iVar2;
  uchar *local_18;
  int *local_14;

  local_18 = (uchar *)0x0;
  local_14 = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_18,8,(uchar **)&local_14,4);
  if (iVar1 == 0) {
    *(float *)(local_18 + 4) = param_1;
    local_18[0] = '\x02';
    local_18[1] = '\0';
    local_18[2] = '\0';
    local_18[3] = '\0';
    *local_14 = 0;
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_18,8,(uchar *)local_14,4,true);
    if (iVar1 == 0) {
      iVar1 = *local_14;
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_18,local_14);
    }
    else {
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_18,local_14);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientMicSetting.cpp","setUpLinkGain",0x30,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
