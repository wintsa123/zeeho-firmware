// 功能：Array：按下标访问元素。
// 名称：operator[]
// 地址：0x165e8
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Array::operator[](unsigned int) */

int PList::Array::operator[](uint param_1)

{
  uint uVar1;
  uint in_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;

  uVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  if (in_r1 < uVar1) {
    return *(int *)(*(int *)(param_1 + 0xc) + in_r1 * 4);
  }
  uVar8 = std::__throw_out_of_range_fmt
                    ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",
                     in_r1,uVar1);
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  piVar7 = *(int **)((int)uVar8 + 0xc);
  iVar6 = *(int *)((int)uVar8 + 0x10);
  iVar4 = iVar6 - (int)piVar7;
  iVar3 = iVar4 >> 4;
  iVar4 = iVar4 >> 2;
  piVar5 = piVar7;
  if (iVar3 < 1) {
    iVar3 = iVar4;
  }
  else {
    do {
      if (iVar2 == *piVar5) goto LAB_00016642;
      if (iVar2 == piVar5[1]) {
        return (int)piVar5 + (4 - (int)piVar7) >> 2;
      }
      if (iVar2 == piVar5[2]) {
        return (int)piVar5 + (8 - (int)piVar7) >> 2;
      }
      if (iVar2 == piVar5[3]) {
        return (int)piVar5 + (0xc - (int)piVar7) >> 2;
      }
      piVar5 = piVar5 + 4;
    } while (piVar7 + iVar3 * 4 != piVar5);
    iVar3 = iVar6 - (int)piVar5 >> 2;
  }
  if (iVar3 == 2) {
LAB_0001668a:
    if (iVar2 == *piVar5) goto LAB_00016642;
    piVar5 = piVar5 + 1;
  }
  else {
    if (iVar3 == 3) {
      if (iVar2 == *piVar5) goto LAB_00016642;
      piVar5 = piVar5 + 1;
      goto LAB_0001668a;
    }
    if (iVar3 != 1) {
      return iVar4;
    }
  }
  if (iVar2 != *piVar5) {
    return iVar4;
  }
LAB_00016642:
  return (int)piVar5 - (int)piVar7 >> 2;
}
