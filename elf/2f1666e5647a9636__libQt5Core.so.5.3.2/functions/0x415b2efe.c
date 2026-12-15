// 功能：实现 toBool：处理相关业务逻辑；调用 QVariant::toBool、FUN_415b1d30，根据条件分支处理，返回处理结果，反编译提示：通过 iVar1 + 0x18 处的函数指针间接调用。
// 名称：toBool
// 地址：0x415b2efe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toBool() const */

undefined1 QVariant::toBool(void)

{
  undefined1 *in_r0;
  int iVar1;
  undefined1 local_11;

  if ((*(uint *)(in_r0 + 8) & 0x3fffffff) == 1) {
    local_11 = *in_r0;
  }
  else {
    iVar1 = FUN_415b1d30(*(uint *)(in_r0 + 8) & 0x3fffffff);
    (**(code **)(iVar1 + 0x18))();
    local_11 = 0;
  }
  return local_11;
}
