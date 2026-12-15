// 功能：QPixmap：设置 DevicePixelRatio。
// 名称：setDevicePixelRatio
// 地址：0x41afba98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::setDevicePixelRatio(float) */

void __thiscall QPixmap::setDevicePixelRatio(QPixmap *this,float param_1)

{
  int iVar1;

  iVar1 = isNull(this);
  if (iVar1 == 0) {
    detach(this);
                    /* WARNING: Could not recover jumptable at 0x41afbac2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(this + 0xc) + 0x4c))(param_1);
    return;
  }
  return;
}
