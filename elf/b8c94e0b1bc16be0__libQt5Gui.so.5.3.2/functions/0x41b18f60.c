// 功能：构造 LayoutData 对象。
// 名称：LayoutData
// 地址：0x41b18f60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::LayoutData::LayoutData(QString const&, void**, int) */

LayoutData * __thiscall
QTextEngine::LayoutData::LayoutData(LayoutData *this,QString *param_1,void **param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 **)this = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)param_1;
  FUN_41ad6a76();
  iVar1 = *(int *)param_1;
  uVar3 = *(uint *)(*(int *)(this + 0x34) + 4);
  *(int *)(this + 4) = param_3;
  iVar2 = *(int *)(iVar1 + 4);
  iVar5 = ((uVar3 & 0x7fffffff) >> 1) + 1;
  iVar4 = (uVar3 >> 2) + 1;
  iVar1 = (((param_3 - iVar4) - iVar5) * 4) / 0x15;
  *(int *)(this + 8) = iVar1;
  if (iVar1 < iVar2) {
    *(undefined4 *)(this + 4) = 0;
    this[0x30] = (LayoutData)((byte)this[0x30] & 0xf7);
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  else {
    *(void ***)(this + 0xc) = param_2;
    this[0x30] = (LayoutData)((byte)this[0x30] | 8);
    *(void ***)(this + 0x10) = param_2 + iVar4;
    FUN_41b1d8b0(&local_30,param_2 + iVar4 + iVar5);
    *(undefined4 *)(this + 0x14) = local_30;
    *(undefined4 *)(this + 0x18) = uStack_2c;
    *(undefined4 *)(this + 0x1c) = uStack_28;
    *(undefined4 *)(this + 0x20) = uStack_24;
    *(undefined4 *)(this + 0x24) = local_20;
    *(undefined4 *)(this + 0x28) = uStack_1c;
    FUN_41b1d8f6(this + 0x14,0,0xffffffff);
    memset(*(void **)(this + 0xc),0,iVar4 * 4);
  }
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (LayoutData)((byte)this[0x30] & 0xe8);
  return this;
}
