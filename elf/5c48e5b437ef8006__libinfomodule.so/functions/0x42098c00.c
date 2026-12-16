// 功能：销毁 QMap<QString,QStringList> 的整棵树与 QMapData 头部。
// 名称：destroy
// 地址：0x42098c00
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QMapData<QString, QStringList>::destroy() */

void __thiscall QMapData<QString,QStringList>::destroy(QMapData<QString,QStringList> *this)

{
  if (*(QMapNode<QString,QStringList> **)(this + 0xc) != (QMapNode<QString,QStringList> *)0x0) {
    QMapNode<QString,QStringList>::destroySubTree(*(QMapNode<QString,QStringList> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
