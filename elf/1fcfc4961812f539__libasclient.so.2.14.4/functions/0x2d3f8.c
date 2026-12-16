// 功能：实现 callFuncId：处理相关业务逻辑；调用 RemoteCall::callFuncId、rcalloc、call、rcfree、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：callFuncId
// 地址：0x2d3f8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCall::callFuncId(unsigned int, bool) */

int __thiscall RemoteCall::callFuncId(RemoteCall *this,uint param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  uint *local_20;
  int *local_1c;

  local_20 = (uint *)0x0;
  local_1c = (int *)0x0;
  iVar1 = rcalloc(this,(uchar **)&local_20,4,(uchar **)&local_1c,4);
  if (iVar1 == 0) {
    *local_20 = 0;
    *local_20 = param_1;
    *local_1c = 0;
    iVar1 = call(this,(uchar *)local_20,4,(uchar *)local_1c,4,param_2);
    if (iVar1 == 0) {
      iVar1 = *local_1c;
      iVar2 = rcfree(this,local_20,local_1c);
    }
    else {
      iVar2 = rcfree(this,local_20,local_1c);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/RemoteCall.cpp","callFuncId",0x195,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
