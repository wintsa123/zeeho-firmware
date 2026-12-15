// 功能：实现 maybeExpandGrid：处理相关业务逻辑；调用 QGridLayoutEngine::maybeExpandGrid、invalidate、FUN_41bb537c、FUN_41bb53ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：maybeExpandGrid
// 地址：0x41bb2fc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::maybeExpandGrid(int, int, Qt::Orientation) */

void __thiscall
QGridLayoutEngine::maybeExpandGrid(QGridLayoutEngine *this,int param_1,int param_2,int param_4)

{
  int iVar1;
  int extraout_r3;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;

  invalidate(this);
  iVar3 = *(int *)(this + 0x2c);
  iVar5 = param_1;
  iVar4 = extraout_r3;
  if (param_4 == 1) {
    iVar5 = param_2;
    iVar4 = param_1;
  }
  iVar6 = *(int *)(this + 0x18);
  if (param_4 == 1) {
    param_2 = iVar4;
  }
  if ((iVar3 <= iVar5) || (iVar6 <= param_2)) {
    iVar4 = iVar5 + 1;
    if (iVar5 + 1 < iVar3) {
      iVar4 = iVar3;
    }
    iVar2 = *(int *)(*(int *)(this + 4) + 4);
    iVar5 = param_2 + 1;
    if (param_2 + 1 < iVar6) {
      iVar5 = iVar6;
    }
    uVar8 = iVar5 + 2U | 3;
    iVar9 = uVar8 - 2;
    *(int *)(this + 0x2c) = iVar4;
    *(int *)(this + 0x18) = iVar5;
    if (iVar2 != iVar9 * ((iVar4 + 2U | 3) - 2)) {
      this = this + 4;
      uVar7 = iVar6 + 2U | 3;
      FUN_41bb537c(this);
      if (uVar7 != uVar8) {
        iVar4 = (iVar3 + 2U | 3) - 3;
        iVar5 = iVar4 * iVar9 * 4;
        iVar3 = iVar4 * (uVar7 - 2) * 4;
        for (; 0 < iVar4; iVar4 = iVar4 + -1) {
          for (iVar6 = uVar7 - 3; -1 < iVar6; iVar6 = iVar6 + -1) {
            iVar2 = FUN_41bb53ac(this);
            iVar10 = iVar3 + iVar6 * 4;
            iVar1 = FUN_41bb53ac(this);
            *(undefined4 *)(iVar6 * 4 + iVar1 + iVar5) = *(undefined4 *)(iVar2 + iVar10);
            iVar2 = FUN_41bb53ac(this);
            *(undefined4 *)(iVar2 + iVar10) = 0;
          }
          iVar5 = iVar5 + iVar9 * -4;
          iVar3 = iVar3 + (uVar7 - 2) * -4;
        }
      }
    }
  }
  return;
}
