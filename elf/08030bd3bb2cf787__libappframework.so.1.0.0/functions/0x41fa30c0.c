// 功能：QMapData：查找 Node。
// 名称：findNode
// 地址：0x41fa30c0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<int, QMap<int, QSharedPointer<spappframework::ImplicitRule> > >::findNode(int const&)
   const */

int __thiscall
QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::findNode
          (QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(this + 0xc);
  if (iVar1 != 0) {
    iVar2 = 0;
    iVar3 = iVar1;
    do {
      if (*(int *)(iVar3 + 0xc) < *param_1) {
        iVar4 = *(int *)(iVar3 + 8);
        iVar1 = iVar2;
      }
      else {
        iVar4 = *(int *)(iVar3 + 4);
        iVar1 = iVar3;
      }
      iVar2 = iVar1;
      iVar3 = iVar4;
    } while (iVar4 != 0);
    if ((iVar1 != 0) && (*param_1 < *(int *)(iVar1 + 0xc))) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
