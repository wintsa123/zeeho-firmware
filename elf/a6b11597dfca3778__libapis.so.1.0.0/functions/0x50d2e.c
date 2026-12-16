// 功能：销毁 QMap<string,QList<WifiStaInfo>> 的内部数据：递归销毁根子树（+0xc），释放树节点并 freeData 释放映射头。
// 名称：destroy
// 地址：0x50d2e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<std::__cxx11::string, QList<WifiControl::WifiStaInfo> >::destroy() */

void __thiscall
QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::destroy
          (QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *this)

{
  if (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)(this + 0xc) !=
      (QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)0x0) {
    QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::destroySubTree
              (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
