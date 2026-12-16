// 功能：实现 attributes：处理相关业务逻辑；调用 QMetaMethodBuilder::attributes、d_func，根据条件分支处理，返回处理结果。
// 名称：attributes
// 地址：0x415a64fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::attributes() const */

int QMetaMethodBuilder::attributes(void)

{
  int iVar1;
  int iVar2;

  iVar1 = d_func();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x10) >> 4;
  }
  return iVar2;
}
