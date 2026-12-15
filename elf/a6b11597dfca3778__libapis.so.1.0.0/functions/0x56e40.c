// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x56e40
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<std::__cxx11::string, WifiControl::WifiType>::insert(std::__cxx11::string const&,
   WifiControl::WifiType const&) */

string * __thiscall
QMap<std::__cxx11::string,WifiControl::WifiType>::insert
          (QMap<std::__cxx11::string,WifiControl::WifiType> *this,string *param_1,WifiType *param_2)

{
  bool bVar1;
  QMapData *pQVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  string *psVar6;
  string *psVar7;
  string *psVar8;
  string *psVar9;
  string *psVar10;

  if (1 < **(uint **)this) {
    pQVar2 = (QMapData *)QMapDataBase::createData();
    if (*(QMapNode<std::__cxx11::string,WifiControl::WifiType> **)(*(int *)this + 0xc) !=
        (QMapNode<std::__cxx11::string,WifiControl::WifiType> *)0x0) {
      puVar3 = (uint *)QMapNode<std::__cxx11::string,WifiControl::WifiType>::copy
                                 (*(QMapNode<std::__cxx11::string,WifiControl::WifiType> **)
                                   (*(int *)this + 0xc),pQVar2);
      uVar5 = *puVar3;
      *(uint **)(pQVar2 + 0xc) = puVar3;
      *puVar3 = uVar5 & 3 | (uint)(pQVar2 + 8);
    }
    iVar4 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar4 == 0) {
      QMapData<std::__cxx11::string,WifiControl::WifiType>::destroy
                (*(QMapData<std::__cxx11::string,WifiControl::WifiType> **)this);
    }
    *(QMapData **)this = pQVar2;
    QMapDataBase::recalcMostLeftNode();
  }
  psVar9 = *(string **)this;
  psVar7 = (string *)0x0;
  psVar6 = *(string **)(psVar9 + 0xc);
  psVar10 = psVar9 + 8;
  while (psVar8 = psVar6, psVar8 != (string *)0x0) {
    bVar1 = std::operator<(psVar8 + 0xc,param_1);
    if (bVar1) {
      psVar6 = *(string **)(psVar8 + 8);
    }
    else {
      psVar6 = *(string **)(psVar8 + 4);
      psVar7 = psVar8;
    }
    psVar10 = psVar8;
  }
  if ((psVar7 == (string *)0x0) || (bVar1 = std::operator<(param_1,psVar7 + 0xc), bVar1)) {
    psVar7 = (string *)
             QMapData<std::__cxx11::string,WifiControl::WifiType>::createNode
                       (psVar9,param_1,(QMapNode *)param_2,SUB41(psVar10,0));
  }
  else {
    *(undefined4 *)(psVar7 + 0x24) = *(undefined4 *)param_2;
  }
  return psVar7;
}
