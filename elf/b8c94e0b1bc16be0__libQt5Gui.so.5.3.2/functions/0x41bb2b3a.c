// 功能：实现 rowAlignment：处理相关业务逻辑；调用 QGridLayoutEngine::rowAlignment，根据条件分支处理，返回处理结果。
// 名称：rowAlignment
// 地址：0x41bb2b3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::rowAlignment(int, Qt::Orientation) const */

undefined4 __thiscall
QGridLayoutEngine::rowAlignment(QGridLayoutEngine *this,uint param_1,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + (uint)(param_3 == 2) * 0x14 + 0x24);
  if (param_1 < *(uint *)(iVar2 + 4)) {
    uVar1 = *(undefined4 *)(iVar2 + param_1 * 4 + *(int *)(iVar2 + 0xc));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
