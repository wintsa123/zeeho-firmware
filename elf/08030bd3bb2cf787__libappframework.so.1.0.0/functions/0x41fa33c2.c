// 功能：销毁 QMap<QString,int> 的共享数据：递归析构节点树并释放树与 QMapData。
// 名称：destroy
// 地址：0x41fa33c2
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, int>::destroy() */

void __thiscall QMapData<QString,int>::destroy(QMapData<QString,int> *this)

{
  if (*(QMapNode<QString,int> **)(this + 0xc) != (QMapNode<QString,int> *)0x0) {
    QMapNode<QString,int>::destroySubTree(*(QMapNode<QString,int> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
