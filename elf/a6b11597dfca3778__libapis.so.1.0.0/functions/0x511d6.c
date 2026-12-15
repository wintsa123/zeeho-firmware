// 功能：QMap<string,QList<WifiStaInfo>> 写时复制分离：引用计数大于 1 时新建 QMapData、深拷贝根节点、扣减旧引用并在归零时销毁旧数据，最后更新 mostLeftNode。
// 名称：detach
// 地址：0x511d6
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<std::__cxx11::string, QList<WifiControl::WifiStaInfo> >::detach() */

void __thiscall
QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::detach
          (QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)(*(int *)this + 0xc) !=
      (QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)0x0) {
    puVar2 = (uint *)QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::copy
                               (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                                 (*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::destroy
              (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
