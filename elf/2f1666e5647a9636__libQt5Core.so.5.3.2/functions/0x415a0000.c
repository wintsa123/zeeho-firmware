// 功能：QMetaType：判断是否为 Registered。
// 名称：isRegistered
// 地址：0x415a0000
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::isRegistered(int) */

undefined4 __thiscall QMetaType::isRegistered(QMetaType *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;

  if (((this + -1 < (QMetaType *)0x30) || (this + -0x40 < (QMetaType *)0x17)) ||
     (this == (QMetaType *)0x79)) {
    return 1;
  }
  local_14 = param_1;
  local_14 = FUN_4159fa20();
  FUN_4159f6ae(&local_14);
  piVar1 = (int *)FUN_4159f700();
  if (0x3ff < (int)this) {
    uVar3 = 0;
    if (piVar1 == (int *)0x0) goto LAB_415a0056;
    iVar2 = *piVar1;
    if ((int)(this + -0x3ff) <= *(int *)(iVar2 + 4)) {
      uVar3 = 0;
      if (*(int *)(*(int *)((int)(this + -0x400) * 0x2c + iVar2 + *(int *)(iVar2 + 0xc) + 0x24) + 4)
          != 0) {
        uVar3 = 1;
      }
      goto LAB_415a0056;
    }
  }
  uVar3 = 0;
LAB_415a0056:
  FUN_4159f6cc(&local_14);
  return uVar3;
}
