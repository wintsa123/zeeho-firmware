// 功能：QMetaObjectBuilder：移除 Method。
// 名称：removeMethod
// 地址：0x415a613c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::removeMethod(int) */

void __thiscall QMetaObjectBuilder::removeMethod(QMetaObjectBuilder *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (-1 < param_1) {
    iVar3 = *(int *)(this + 4);
    iVar1 = FUN_415a7e74(iVar3 + 0xc);
    if (param_1 < iVar1) {
      FUN_415a8920(iVar3 + 0xc,param_1);
      iVar1 = 0;
      while( true ) {
        iVar2 = *(int *)(this + 4);
        iVar3 = FUN_415a7e6a(iVar2 + 0x14);
        if (iVar3 <= iVar1) break;
        iVar3 = FUN_415a889c(iVar2 + 0x14,iVar1);
        if (*(int *)(iVar3 + 0xc) == param_1) {
          iVar3 = FUN_415a889c(*(int *)(this + 4) + 0x14,iVar1);
          *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
          iVar3 = FUN_415a889c(*(int *)(this + 4) + 0x14,iVar1);
          *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xffbfffff;
        }
        else {
          iVar3 = FUN_415a889c(*(int *)(this + 4) + 0x14,iVar1);
          if (param_1 < *(int *)(iVar3 + 0xc)) {
            iVar3 = FUN_415a889c(*(int *)(this + 4) + 0x14,iVar1);
            *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -1;
          }
        }
        iVar1 = iVar1 + 1;
      }
    }
  }
  return;
}
