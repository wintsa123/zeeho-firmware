// 功能：ClientSourceSetting：设置 InputDestination。
// 名称：setInputDestination
// 地址：0x25b24
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setInputDestination(char const*, char const*) */

int __thiscall
ClientSourceSetting::setInputDestination(ClientSourceSetting *this,char *param_1,char *param_2)

{
  uchar *puVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uchar *local_28;
  int *local_24 [2];

  local_28 = (uchar *)0x0;
  local_24[0] = (int *)0x0;
  if (((param_1 == (char *)0x0) || (sVar2 = strlen(param_1), param_2 == (char *)0x0 || 0x1f < sVar2)
      ) || (sVar2 = strlen(param_2), 0x1f < sVar2)) {
    iVar3 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setInputDestination",0xf0,
               "bad source name\n");
  }
  else {
    iVar3 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,0x44,(uchar **)local_24,4);
    puVar1 = local_28;
    if (iVar3 == 0) {
      local_28[0] = '\x0f';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      strcpy((char *)(local_28 + 4),param_1);
      strcpy((char *)(puVar1 + 0x24),param_2);
      *local_24[0] = 0;
      iVar3 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,0x44,(uchar *)local_24[0],4,true)
      ;
      if (iVar3 == 0) {
        iVar3 = *local_24[0];
        iVar4 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      else {
        iVar4 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      if (iVar4 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setInputDestination",
                   0x105,"rcfree error.\n");
        return iVar3;
      }
    }
    else {
      iVar3 = -0x7c6;
    }
  }
  return iVar3;
}
