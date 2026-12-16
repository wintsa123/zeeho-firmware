// 功能：实现 effectiveAlignment：处理相关业务逻辑；调用 QGridLayoutEngine::effectiveAlignment、rowAlignment，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：effectiveAlignment
// 地址：0x41bb2b5a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::effectiveAlignment(QGridLayoutItem const*) const */

uint __thiscall
QGridLayoutEngine::effectiveAlignment(QGridLayoutEngine *this,QGridLayoutItem *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar3 = uVar2;
  if ((uVar2 & 0x1e0) == 0) {
    uVar1 = rowAlignment(this,*(undefined4 *)(param_1 + 8),2);
    uVar3 = uVar2 | uVar1 & 0x1e0;
    if ((uVar2 & 0x1e0) == 0 && (uVar1 & 0x1e0) == 0) {
      uVar3 = uVar3 | *(uint *)(this + 0x44) & 0x1e0;
    }
  }
  if ((uVar3 & 0x1f) == 0) {
    uVar2 = rowAlignment(this,*(undefined4 *)(param_1 + 4),1);
    uVar3 = uVar3 | uVar2 & 0x1f;
  }
  return uVar3;
}
