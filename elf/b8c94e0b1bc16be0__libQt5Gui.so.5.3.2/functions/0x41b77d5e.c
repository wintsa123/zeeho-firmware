// 功能：实现 size：检查条件或比较数据并返回判断结果；调用 QPageSize::size、isValid、FUN_41b77b62，根据条件分支处理，返回处理结果。
// 名称：size
// 地址：0x41b77d5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::size(QPageSize::Unit) const */

void __thiscall QPageSize::size(QPageSize *this,undefined4 param_2)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    return;
  }
  FUN_41b77b62(*(undefined4 *)this,param_2);
  return;
}
