// 功能：实现 htmlInitAutoClose：清理、释放相关资源或注销对象；调用 FUN_0005bdb8，操作全局量 DAT_000f7280、DAT_000f70ec，根据条件分支处理，包含循环遍历。
// 名称：htmlInitAutoClose
// 地址：0x5d844
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void htmlInitAutoClose(void)

{
  undefined4 *puVar1;

  if (DAT_000f7280 != 0) {
    return;
  }
  puVar1 = &DAT_000f70ec;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar1 != (undefined4 *)&DAT_000f727c);
  FUN_0005bdb8();
  return;
}
