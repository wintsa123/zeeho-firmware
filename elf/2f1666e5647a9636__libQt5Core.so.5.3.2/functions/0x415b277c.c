// 功能：实现 toRectF：处理相关业务逻辑；调用 QVariant::toRectF、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，根据条件分支处理，返回处理结果。
// 名称：toRectF
// 地址：0x415b277c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toRectF() const */

undefined4 __thiscall QVariant::toRectF(QVariant *this)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  if ((*(uint *)(this + 8) & 0x3fffffff) == 0x14) {
    return *(undefined4 *)**(undefined4 **)this;
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  if (0x3ff < (*(uint *)(this + 8) & 0x3fffffff)) {
    uVar2 = FUN_415b19e4();
    iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),&local_38,0x14);
    if (iVar1 != 0) {
      return local_38;
    }
  }
  iVar1 = FUN_415b1d30(*(uint *)(this + 8) & 0x3fffffff);
  (**(code **)(iVar1 + 0x18))(this,0x14,&local_38,0);
  return local_38;
}
