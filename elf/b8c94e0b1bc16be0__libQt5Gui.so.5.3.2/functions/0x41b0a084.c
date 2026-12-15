// 功能：实现 engineForScript：处理相关业务逻辑；调用 QFontPrivate::engineForScript、thunk_FUN_41b13978、QMutex::lock、FUN_41b09c10、FUN_41ad7834，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：engineForScript
// 地址：0x41b0a084
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontPrivate::engineForScript(int) const */

undefined4 __thiscall QFontPrivate::engineForScript(QFontPrivate *this,int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;

  uVar1 = thunk_FUN_41b13978();
  uVar3 = 0;
  if (uVar1 != 0) {
    QMutex::lock();
    uVar3 = uVar1 | 1;
  }
  if (param_1 < 2) {
    param_1 = 2;
  }
  if (*(int *)(this + 0x2c) != 0) {
    iVar5 = *(int *)(*(int *)(this + 0x2c) + 4);
    iVar2 = FUN_41b09c10();
    if (iVar5 != *(int *)(iVar2 + 0x28)) {
      iVar2 = FUN_41ad7834(*(undefined4 *)(this + 0x2c));
      if ((iVar2 == 0) && (pvVar6 = *(void **)(this + 0x2c), pvVar6 != (void *)0x0)) {
        FUN_41b0a050(pvVar6);
        operator_delete(pvVar6);
      }
      *(undefined4 *)(this + 0x2c) = 0;
    }
  }
  if ((*(int *)(this + 0x2c) == 0) || (*(int *)(*(int *)(this + 0x2c) + (param_1 + 2) * 4) == 0)) {
    QFontDatabase::load(this,param_1);
  }
  uVar4 = *(undefined4 *)(*(int *)(this + 0x2c) + (param_1 + 2) * 4);
  if ((int)(uVar3 << 0x1f) < 0) {
    QMutex::unlock();
  }
  return uVar4;
}
