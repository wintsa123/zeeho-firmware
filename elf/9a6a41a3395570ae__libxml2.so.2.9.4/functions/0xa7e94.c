// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDictOwns，操作全局量 LAB_000a7ec0、LAB_000a7eb0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a7e94
// 地址：0xa7e94
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a7e94(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x14) == 0) {
    if (iVar1 != 0) goto LAB_000a7ec0;
  }
  else if (iVar1 != 0) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x50) != 0) {
      iVar1 = xmlDictOwns();
      if (iVar1 != 0) goto LAB_000a7eb0;
      iVar1 = *(int *)(param_1 + 4);
    }
LAB_000a7ec0:
    (*xmlFree)(iVar1);
    (*xmlFree)(param_1);
    return;
  }
LAB_000a7eb0:
  (*xmlFree)(param_1);
  return;
}
