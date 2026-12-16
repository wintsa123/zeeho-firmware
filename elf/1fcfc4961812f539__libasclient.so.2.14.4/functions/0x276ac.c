// 功能：ClientToolSetting：写入 MpBin。
// 名称：writeMpBin
// 地址：0x276ac
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientToolSetting::writeMpBin(unsigned char*, int) */

undefined4 __thiscall
ClientToolSetting::writeMpBin(ClientToolSetting *this,uchar *param_1,int param_2)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = 0;
  if (param_1 != (uchar *)0x0) {
    iVar1 = param_2;
  }
  if ((param_1 == (uchar *)0x0 || param_2 == 0) || iVar1 < 0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","writeMpBin",0xc2,
               "invalib input parameter(0x%x|%d)\n",param_1,param_2);
    uVar2 = 0xfffff448;
  }
  else {
    __dest = *(void **)(this + 8);
    uVar3 = *(uint *)(this + 0xc);
    if ((__dest != (void *)0x0) && (uVar3 != 0)) {
      if (uVar3 < (uint)param_2) {
        audioPrint("<2>[%s %s %s %d] WRN: ","","src/ClientToolSetting.cpp","writeMpBin",0xce,
                   "share buffer size(%d) < data size(%d)\n",uVar3,param_2);
        __dest = *(void **)(this + 8);
        param_2 = *(int *)(this + 0xc);
      }
      memcpy(__dest,param_1,param_2);
      uVar2 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),5,param_2,true);
      return uVar2;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","writeMpBin",200,
               "share buffer is not ready(0x%x|%d)\n",__dest,uVar3);
    uVar2 = 0xfffff830;
  }
  return uVar2;
}
