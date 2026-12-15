// 功能：实现 xmlSchemaFreeWildcard：清理、释放相关资源或注销对象；调用 FUN_00076cc8、FUN_00075ba0，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaFreeWildcard
// 地址：0x7e0d4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaFreeWildcard(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00076cc8();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00075ba0();
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
