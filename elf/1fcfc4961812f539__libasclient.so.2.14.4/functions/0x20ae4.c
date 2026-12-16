// 功能：实现 dumpDataStop：清理、释放相关资源或注销对象；调用 ClientCtrl::dumpDataStop、RemoteCall::callFuncId、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：dumpDataStop
// 地址：0x20ae4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCtrl::dumpDataStop(int) */

undefined4 __thiscall ClientCtrl::dumpDataStop(ClientCtrl *this,int param_1)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),7,param_1,false);
  if (iVar1 == 0) {
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientCtrl.cpp","dumpDataStop",0x3a,
             "request stop dump driver data fail.\n");
  return 0;
}
