// 功能：实现 parentMimeTypes：处理相关业务逻辑；调用 QMimeType::parentMimeTypes、FUN_415ca3f8、FUN_415ca486，返回处理结果，反编译提示：通过 *piVar1 + 0x14 处的函数指针间接调用。
// 名称：parentMimeTypes
// 地址：0x415cb5fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::parentMimeTypes() const */

void QMimeType::parentMimeTypes(void)

{
  int *piVar1;

  FUN_415ca3f8();
  piVar1 = (int *)FUN_415ca486();
  (**(code **)(*piVar1 + 0x14))();
  return;
}
