// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFreeValue、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00076ef4
// 地址：0x76ef4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00076ef4(int param_1)

{
  void *__s;
  int iVar1;

  if (*(int *)(param_1 + 0xa4) != 0) {
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xa4); iVar1 = iVar1 + 1) {
      __s = *(void **)(*(int *)(param_1 + 0xa0) + iVar1 * 4);
      if (*(int *)((int)__s + 0x20) << 0x1f < 0) {
        if (*(int *)((int)__s + 0xc) != 0) {
          (*xmlFree)();
        }
        if (*(int *)((int)__s + 0x10) != 0) {
          (*xmlFree)();
        }
      }
      if ((*(int *)((int)__s + 0x20) << 0x1e < 0) && (*(int *)((int)__s + 0x14) != 0)) {
        (*xmlFree)();
      }
      if (*(int *)((int)__s + 0x18) != 0) {
        xmlSchemaFreeValue();
      }
      memset(__s,0,0x3c);
    }
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  return;
}
