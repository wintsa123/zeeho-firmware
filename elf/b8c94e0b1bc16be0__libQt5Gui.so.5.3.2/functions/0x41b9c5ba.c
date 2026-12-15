// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b9c5ba
// 地址：0x41b9c5ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c5ba(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xc) < param_2) {
    iVar2 = *(int *)(param_1 + 0xc) * 2;
    if (iVar2 < param_2) {
      iVar2 = param_2;
    }
    pvVar1 = realloc(*(void **)(param_1 + 0x38),iVar2 << 4);
    *(int *)(param_1 + 0xc) = iVar2;
    *(void **)(param_1 + 0x38) = pvVar1;
  }
  return;
}
