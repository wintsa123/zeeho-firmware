// 功能：销毁 QMap<string,QList<WifiApP2pInfo>> 的内部数据：递归销毁根子树后释放树节点与映射头。
// 名称：destroy
// 地址：0x50d88
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<std::__cxx11::string, QList<WifiControl::WifiApP2pInfo> >::destroy() */

void __thiscall
QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::destroy
          (QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *this)

{
  if (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)(this + 0xc) !=
      (QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)0x0) {
    QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::destroySubTree
              (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
