// 功能：实现 unsetWaterLevel：处理相关业务逻辑；调用 ClientCtrl::unsetWaterLevel、RemoteCall::callFuncId、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：unsetWaterLevel
// 地址：0x20a3c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCtrl::unsetWaterLevel() */

undefined4 __thiscall ClientCtrl::unsetWaterLevel(ClientCtrl *this)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),9,false);
  if (iVar1 == 0) {
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientCtrl.cpp","unsetWaterLevel",0x56,
             "request unset waterlevel fail.\n");
  return 0;
}
