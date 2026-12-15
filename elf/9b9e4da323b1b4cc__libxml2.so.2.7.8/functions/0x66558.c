// 功能：实现 xmlXIncludeFreeContext：清理、释放相关资源或注销对象；调用 FUN_00065a08、FUN_00065b00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXIncludeFreeContext
// 地址：0x66558
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXIncludeFreeContext(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  while (0 < *(int *)(param_1 + 0x28)) {
    FUN_00065a08(param_1);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    (*xmlFree)();
  }
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 8); iVar1 = iVar1 + 1) {
    if (*(int *)(*(int *)(param_1 + 0x10) + iVar1 * 4) != 0) {
      FUN_00065b00();
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x14); iVar1 = iVar1 + 1) {
      if (*(int *)(*(int *)(param_1 + 0x20) + iVar1 * 4) != 0) {
        (*xmlFree)();
      }
    }
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
