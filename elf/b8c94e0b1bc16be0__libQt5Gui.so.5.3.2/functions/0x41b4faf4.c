// 功能：实现 maxCharWidth：处理相关业务逻辑；调用 QRawFont::maxCharWidth，根据条件分支处理，返回处理结果。
// 名称：maxCharWidth
// 地址：0x41b4faf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::maxCharWidth() const */

undefined4 __thiscall QRawFont::maxCharWidth(QRawFont *this)

{
  undefined4 uVar1;

  if ((int *)**(int **)this == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41b4fb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)**(int **)this + 0x94))();
  return uVar1;
}
