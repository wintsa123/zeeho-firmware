// 功能：ClientVolumeSetting：设置 RearVolume。
// 名称：setRearVolume
// 地址：0x29f34
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setRearVolume(unsigned char) */

int __thiscall ClientVolumeSetting::setRearVolume(ClientVolumeSetting *this,uchar param_1)

{
  int iVar1;
  int iVar2;
  uchar *local_18;
  int *local_14;

  local_18 = (uchar *)0x0;
  local_14 = (int *)0x0;
  if (param_1 < 0x95) {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_18,8,(uchar **)&local_14,4);
    if (iVar1 == 0) {
      local_18[4] = param_1;
      local_18[0] = '\x12';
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
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setRearVolume",0x37c,
                   "rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  else {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setRearVolume",0x368,
               "invalid input param\n");
  }
  return iVar1;
}
