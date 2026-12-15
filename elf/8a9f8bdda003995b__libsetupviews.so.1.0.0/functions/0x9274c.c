// 功能：QHash：插入元素。
// 名称：insert
// 地址：0x9274c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<int, float>::insert(int const&, float const&) */

void __thiscall QHash<int,float>::insert(QHash<int,float> *this,int *param_1,float *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *local_1c;

  local_1c = param_1;
  detach(this);
  piVar2 = (int *)findNode(this,param_1,(uint *)&local_1c);
  iVar3 = *piVar2;
  if (iVar3 == *(int *)this) {
    if (*(int *)(iVar3 + 0x18) <= *(int *)(iVar3 + 0xc)) {
      QHashData::rehash(iVar3);
      piVar2 = (int *)findNode(this,param_1,(uint *)&local_1c);
    }
    piVar1 = local_1c;
    piVar4 = (int *)QHashData::allocateNode(*(int *)this);
    iVar3 = *(int *)this;
    *piVar4 = *piVar2;
    piVar4[1] = (int)piVar1;
    piVar4[2] = *param_1;
    piVar4[3] = (int)*param_2;
    iVar5 = *(int *)(iVar3 + 0xc);
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = iVar5 + 1;
  }
  else {
    *(float *)(iVar3 + 0xc) = *param_2;
  }
  return;
}
