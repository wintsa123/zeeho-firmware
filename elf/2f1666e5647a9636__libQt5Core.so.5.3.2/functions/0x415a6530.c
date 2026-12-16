// 功能：QMetaMethodBuilder：设置 Revision。
// 名称：setRevision
// 地址：0x415a6530
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::setRevision(int) */

void __thiscall QMetaMethodBuilder::setRevision(QMetaMethodBuilder *this,int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x14) = param_1;
    if (param_1 == 0) {
      uVar2 = *(uint *)(iVar1 + 0x10) & 0xffffff7f;
    }
    else {
      uVar2 = *(uint *)(iVar1 + 0x10) | 0x80;
    }
    *(uint *)(iVar1 + 0x10) = uVar2;
  }
  return;
}
