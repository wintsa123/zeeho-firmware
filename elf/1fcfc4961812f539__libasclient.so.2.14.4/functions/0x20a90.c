// 功能：实现 dumpDataStart：初始化、分配或创建对象并建立所需关联；调用 ClientCtrl::dumpDataStart、RemoteCall::callFuncId、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：dumpDataStart
// 地址：0x20a90
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCtrl::dumpDataStart(int) */

undefined4 __thiscall ClientCtrl::dumpDataStart(ClientCtrl *this,int param_1)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),6,param_1,false);
  if (iVar1 == 0) {
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientCtrl.cpp","dumpDataStart",0x2f,
             "request start dump driver data fail.\n");
  return 0;
}
