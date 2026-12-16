// 功能：实现 globPatterns：处理相关业务逻辑；调用 QMimeType::globPatterns、FUN_415ca3f8、FUN_415ca486、FUN_414e5ca0，返回处理结果，反编译提示：通过 *piVar1 + 0x28 处的函数指针间接调用。
// 名称：globPatterns
// 地址：0x415cb6a2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::globPatterns() const */

void QMimeType::globPatterns(void)

{
  int *piVar1;
  undefined4 *in_r1;

  FUN_415ca3f8();
  piVar1 = (int *)FUN_415ca486();
  (**(code **)(*piVar1 + 0x28))(piVar1,*in_r1);
  FUN_414e5ca0();
  return;
}
