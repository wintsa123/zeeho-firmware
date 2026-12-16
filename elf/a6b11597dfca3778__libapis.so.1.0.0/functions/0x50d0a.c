// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x50d0a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<std::__cxx11::string, QList<WifiControl::WifiStaInfo> >::destroySubTree() */

void __thiscall
QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::destroySubTree
          (QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *this)

{
  do {
    std::__cxx11::string::_M_dispose();
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)(this + 0x24));
    if (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)(this + 4) !=
        (QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)0x0) {
      destroySubTree(*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)(this + 4))
      ;
    }
    this = *(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)(this + 8);
  } while (this != (QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)0x0);
  return;
}
