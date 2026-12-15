// 功能：实现 dumpInputDestinationList：输出日志或调试信息；调用 ClientSourceSetting::dumpInputDestinationList、strlen、audioPrint、RemoteCall::rcalloc、strcpy，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：dumpInputDestinationList
// 地址：0x25e9c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::dumpInputDestinationList(char const*) */

int __thiscall
ClientSourceSetting::dumpInputDestinationList(ClientSourceSetting *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if ((param_1 == (char *)0x0) || (sVar1 = strlen(param_1), 0x1f < sVar1)) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","dumpInputDestinationList",
               0x155,"bad source name\n");
  }
  else {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,0x24,(uchar **)local_1c,4);
    if (iVar2 == 0) {
      local_20[0] = '\x11';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      strcpy((char *)(local_20 + 4),param_1);
      *local_1c[0] = 0;
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,0x24,(uchar *)local_1c[0],4,true)
      ;
      if (iVar2 == 0) {
        iVar2 = *local_1c[0];
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar3 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp",
                   "dumpInputDestinationList",0x169,"rcfree error.\n");
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
    }
  }
  return iVar2;
}
