// 功能：QMapData：创建 Node。
// 名称：createNode
// 地址：0x567ae
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<std::__cxx11::string, WifiControl::WifiType>::createNode(std::__cxx11::string const&,
   WifiControl::WifiType const&, QMapNode<std::__cxx11::string, WifiControl::WifiType>*, bool) */

int QMapData<std::__cxx11::string,WifiControl::WifiType>::createNode
              (string *param_1,WifiType *param_2,QMapNode *param_3,bool param_4)

{
  int iVar1;

  iVar1 = QMapDataBase::createNode((int)param_1,0x28,(QMapNodeBase *)0x4,param_4);
  std::__cxx11::string::string((string *)(iVar1 + 0xc),(string *)param_2);
  *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)param_3;
  return iVar1;
}
