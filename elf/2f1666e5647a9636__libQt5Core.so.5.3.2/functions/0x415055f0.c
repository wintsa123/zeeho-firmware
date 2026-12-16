// 功能：实现 contains：处理相关业务逻辑；调用 QRect::contains，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：contains
// 地址：0x415055f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRect::contains(QPoint const&, bool) const */

bool __thiscall QRect::contains(QRect *this,QPoint *param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)this;
  iVar4 = *(int *)(this + 8);
  iVar2 = iVar1;
  if (iVar1 + -1 <= iVar4) {
    iVar2 = iVar4;
    iVar4 = iVar1;
  }
  iVar1 = *(int *)param_1;
  if (param_2) {
    if (iVar1 <= iVar4) {
      return false;
    }
    if (iVar2 <= iVar1) {
      return false;
    }
  }
  else {
    if (iVar1 < iVar4) {
      return param_2;
    }
    if (iVar2 < iVar1) {
      return param_2;
    }
  }
  iVar4 = *(int *)(this + 0xc);
  iVar3 = *(int *)(this + 4);
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = iVar3;
  if (iVar3 + -1 <= iVar4) {
    iVar2 = iVar4;
    iVar4 = iVar3;
  }
  if (!param_2) {
    if (iVar1 < iVar4) {
      return param_2;
    }
    return iVar1 <= iVar2;
  }
  if (iVar1 <= iVar4) {
    return false;
  }
  if (iVar1 < iVar2) {
    return true;
  }
  return false;
}
