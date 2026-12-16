// 功能：实现 call：处理相关业务逻辑；调用 RemoteCall::call、audioPrint、init_audio_param、AudioConnection::send、AudioConnection::recv，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：call
// 地址：0x2ce6c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCall::call(unsigned char*, unsigned int, unsigned char*, unsigned int, bool) */

uint __thiscall
RemoteCall::call(RemoteCall *this,uchar *param_1,uint param_2,uchar *param_3,uint param_4,
                bool param_5)

{
  uint uVar1;
  int iVar2;
  uchar *puVar3;

  iVar2 = *(int *)(this + 8);
  if ((*(int *)this == 0) || (iVar2 == 0)) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/RemoteCall.cpp","call",0x1a3,
               "mConn=0x%x, mHandle=0x%x\n",*(int *)this,iVar2);
    return 1;
  }
  if (*(uchar **)(this + 0xc) == param_1) {
    puVar3 = *(uchar **)(this + 0x10);
    if (param_5) {
      init_audio_param(this,puVar3,0xc6,*(int *)(this + 4),iVar2,param_2,(char *)0x0);
    }
    else {
      init_audio_param(this,puVar3,0xc3,*(int *)(this + 4),iVar2,param_2,(char *)0x0);
    }
    iVar2 = AudioConnection::send(*(AudioConnection **)this,puVar3,param_2 + 0x38);
    uVar1 = 1;
    if (iVar2 != 1) {
      iVar2 = AudioConnection::recv(*(AudioConnection **)this,param_3,param_4);
      uVar1 = (uint)(iVar2 == 1);
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/RemoteCall.cpp","call",0x1a9,"bad param\n");
    uVar1 = 0xfffff448;
  }
  return uVar1;
}
