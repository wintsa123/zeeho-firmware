// 功能：实现 demute：处理相关业务逻辑；调用 ClientVolumeSetting::demute、audioPrint、strcmp、RemoteCall::callFuncId，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_00032020，根据条件分支处理。
// 名称：demute
// 地址：0x2bea8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::demute(char const*, bool) */

undefined4 __thiscall
ClientVolumeSetting::demute(ClientVolumeSetting *this,char *param_1,bool param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = (uint)param_2;
  if (param_1 == (char *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","demute",0x234,
               "tag is null\n");
    uVar2 = 0xfffff448;
  }
  else {
    iVar1 = strcmp(param_1,"main");
    if (iVar1 == 0) {
      uVar2 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0xb,1,uVar3,true);
      return uVar2;
    }
    iVar1 = strcmp(param_1,"second");
    if (iVar1 == 0) {
      uVar2 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0xb,4,uVar3,true);
      return uVar2;
    }
    iVar1 = strcmp(param_1,"alternative");
    if (iVar1 == 0) {
      uVar2 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0xb,2,uVar3,true);
      return uVar2;
    }
    iVar1 = strcmp(param_1,"auxiliary");
    if (iVar1 == 0) {
      uVar2 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0xb,8,uVar3,true);
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","demute",0x247,
                 "only support %s/%s/%s/%s\n",&DAT_00032020,"second","alternative","auxiliary");
      uVar2 = 0xfffff448;
    }
  }
  return uVar2;
}
