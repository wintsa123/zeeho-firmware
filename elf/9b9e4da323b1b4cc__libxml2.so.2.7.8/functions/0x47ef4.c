// 功能：实现 xmlCleanupInputCallbacks：清理、释放相关资源或注销对象；操作全局量 DAT_000d6e1c、DAT_000d6e24，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlCleanupInputCallbacks
// 地址：0x47ef4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCleanupInputCallbacks(void)

{
  undefined *puVar1;

  if (DAT_000d6e1c != 0) {
    puVar1 = &DAT_000d6e24 + DAT_000d6e20 * 0x10;
    while (DAT_000d6e20 = DAT_000d6e20 + -1, -1 < DAT_000d6e20) {
      *(undefined4 *)(puVar1 + -0x10) = 0;
      *(undefined4 *)(puVar1 + -0xc) = 0;
      *(undefined4 *)(puVar1 + -8) = 0;
      *(undefined4 *)(puVar1 + -4) = 0;
      puVar1 = puVar1 + -0x10;
    }
    DAT_000d6e1c = 0;
    DAT_000d6e20 = 0;
  }
  return;
}
