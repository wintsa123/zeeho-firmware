// 功能：QPageSize：判断是否为 Valid。
// 名称：isValid
// 地址：0x41b77cfc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::isValid() const */

undefined4 __thiscall QPageSize::isValid(QPageSize *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)this;
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = FUN_41af9558(iVar3 + 0xc);
  uVar2 = 0;
  if (((iVar1 != 0) && (uVar2 = 0, *(int *)(*(int *)(iVar3 + 4) + 4) != 0)) &&
     (uVar2 = 0, *(int *)(*(int *)(iVar3 + 0x14) + 4) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
