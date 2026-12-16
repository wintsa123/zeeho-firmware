// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_destroy_read_struct、direct_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000110fc
// 地址：0x110fc
// 组件：libidirectfbimageprovider_png.so
// 反编译器：Ghidra 12.2

void FUN_000110fc(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  png_destroy_read_struct(iVar1 + 0x24,iVar1 + 0x28,0);
  if (*(int *)(iVar1 + 0x44) == 0) {
    return;
  }
  direct_free();
  return;
}
