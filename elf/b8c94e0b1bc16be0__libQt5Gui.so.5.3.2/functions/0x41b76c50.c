// 功能：实现 fullRect：处理相关业务逻辑；调用 QPageLayout::fullRect、isValid、FUN_41b769fc，根据条件分支处理，返回处理结果。
// 名称：fullRect
// 地址：0x41b76c50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::fullRect(QPageLayout::Unit) const */

void __thiscall QPageLayout::fullRect(QPageLayout *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = isValid();
  if (iVar1 == 0) {
    return;
  }
  FUN_41b769fc(*(undefined4 *)this,param_2);
  return;
}
