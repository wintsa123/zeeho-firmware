// 功能：实现 revision：处理相关业务逻辑；调用 QMetaProperty::revision，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：revision
// 地址：0x4159dd78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::revision() const */

undefined4 __thiscall QMetaProperty::revision(QMetaProperty *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  uVar3 = 0;
  if (*(int *)this != 0) {
    iVar4 = *(int *)(*(int *)this + 8);
    uVar3 = 0;
    if ((*(uint *)(iVar4 + (*(int *)(this + 4) + 2) * 4) & 0x800000) != 0) {
      iVar2 = *(int *)(iVar4 + 0x18);
      iVar5 = iVar4 + *(int *)(iVar4 + 0x1c) * 4;
      iVar6 = iVar2 * 3 + *(int *)(iVar4 + 0x1c) + *(int *)(this + 8);
      for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
        piVar1 = (int *)(iVar5 + 8);
        iVar5 = iVar5 + 0xc;
        if (*piVar1 << 9 < 0) {
          iVar6 = iVar6 + iVar2;
          break;
        }
      }
      uVar3 = *(undefined4 *)(iVar4 + iVar6 * 4);
    }
  }
  return uVar3;
}
