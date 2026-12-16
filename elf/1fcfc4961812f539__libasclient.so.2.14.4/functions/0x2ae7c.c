// 功能：ClientVolumeSetting：读取 MuteState。
// 名称：getMuteState
// 地址：0x2ae7c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::getMuteState(char const*, bool&) */

int __thiscall
ClientVolumeSetting::getMuteState(ClientVolumeSetting *this,char *param_1,bool *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uchar *local_28;
  int *local_24;

  local_28 = (uchar *)0x0;
  local_24 = (int *)0x0;
  if (param_1 == (char *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getMuteState",0x586,
               "tag is null\n");
  }
  else {
    iVar1 = strcmp(param_1,"main");
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    else {
      iVar1 = strcmp(param_1,"second");
      if (iVar1 == 0) {
        uVar3 = 4;
      }
      else {
        iVar1 = strcmp(param_1,"alternative");
        if (iVar1 == 0) {
          uVar3 = 2;
        }
        else {
          iVar1 = strcmp(param_1,"auxiliary");
          if (iVar1 != 0) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getMuteState",
                       0x59b,"only support %s/%s/%s/%s\n",&DAT_00032020,"second","alternative",
                       "auxiliary");
            return -3000;
          }
          uVar3 = 8;
        }
      }
    }
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,8,(uchar **)&local_24,8);
    if (iVar1 == 0) {
      *(undefined4 *)(local_28 + 4) = uVar3;
      local_28[0] = '%';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_24[0] = 0;
      local_24[1] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,8,(uchar *)local_24,8,true);
      if (iVar1 == 0) {
        iVar1 = *local_24;
        *param_2 = SUB41(local_24[1],0);
      }
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24);
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getMuteState",0x5b0,
                   "rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
