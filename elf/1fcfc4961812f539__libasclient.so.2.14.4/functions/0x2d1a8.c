// 功能：实现 callFuncId：处理相关业务逻辑；调用 RemoteCall::callFuncId、rcalloc、call、rcfree、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：callFuncId
// 地址：0x2d1a8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCall::callFuncId(unsigned int, int, int, int, bool) */

int __thiscall
RemoteCall::callFuncId
          (RemoteCall *this,uint param_1,int param_2,int param_3,int param_4,bool param_5)

{
  int iVar1;
  int iVar2;
  uint *local_28;
  int *local_24;

  local_28 = (uint *)0x0;
  local_24 = (int *)0x0;
  iVar1 = rcalloc(this,(uchar **)&local_28,0x10,(uchar **)&local_24,4);
  if (iVar1 == 0) {
    *local_28 = 0;
    local_28[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_28[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_28[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28[2] = param_3;
    *local_28 = param_1;
    local_28[1] = param_2;
    local_28[3] = param_4;
    *local_24 = 0;
    iVar1 = call(this,(uchar *)local_28,0x10,(uchar *)local_24,4,param_5);
    if (iVar1 == 0) {
      iVar1 = *local_24;
      iVar2 = rcfree(this,local_28,local_24);
    }
    else {
      iVar2 = rcfree(this,local_28,local_24);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/RemoteCall.cpp","callFuncId",0x13a,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
