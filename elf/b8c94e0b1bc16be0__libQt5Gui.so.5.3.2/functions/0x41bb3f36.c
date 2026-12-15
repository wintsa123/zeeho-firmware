// 功能：QGridLayoutEngine：设置 RowAlignment。
// 名称：setRowAlignment
// 地址：0x41bb3f36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::setRowAlignment(int, QFlags<Qt::AlignmentFlag>, Qt::Orientation) */

void __thiscall
QGridLayoutEngine::setRowAlignment
          (QGridLayoutEngine *this,int param_1,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  maybeExpandGrid(this,param_1,0xffffffff);
  iVar4 = (uint)(param_4 == 2) * 0x14 + 0x24;
  iVar1 = *(int *)(this + iVar4);
  if (*(int *)(iVar1 + 4) <= param_1) {
    uVar2 = param_1 + 1;
    uVar3 = *(uint *)(iVar1 + 8) & 0x7fffffff;
    uVar5 = 0;
    if ((int)uVar3 < (int)uVar2) {
      uVar5 = 8;
      uVar3 = uVar2;
    }
    else if (((-1 < *(char *)(iVar1 + 0xb)) && ((int)uVar2 < *(int *)(iVar1 + 4))) &&
            ((int)uVar2 < (int)uVar3 >> 1)) {
      uVar5 = 8;
      uVar3 = uVar2;
    }
    FUN_41bb5ac4(this + iVar4,uVar2,uVar3,uVar5);
  }
  FUN_41bb5b84(this + iVar4);
  *(undefined4 *)
   (*(int *)(this + (uint)(param_4 == 2) * 0x14 + 0x24) + param_1 * 4 +
   *(int *)(*(int *)(this + (uint)(param_4 == 2) * 0x14 + 0x24) + 0xc)) = param_3;
  return;
}
