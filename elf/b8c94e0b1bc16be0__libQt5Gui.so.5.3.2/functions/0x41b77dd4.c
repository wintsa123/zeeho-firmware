// 功能：实现 rect：处理相关业务逻辑；调用 QPageSize::rect、isValid、FUN_41b77b62，根据条件分支处理，返回处理结果。
// 名称：rect
// 地址：0x41b77dd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::rect(QPageSize::Unit) const */

undefined4 __thiscall QPageSize::rect(QPageSize *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 != 0) {
    FUN_41b77b62(*(undefined4 *)this,param_2);
  }
  return 0;
}
