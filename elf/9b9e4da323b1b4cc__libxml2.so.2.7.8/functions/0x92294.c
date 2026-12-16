// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00092240，使用字符串 "allocating states "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00092294
// 地址：0x92294
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00092294(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x50) == 0)) || (*(int *)(param_1 + 0x48) < 1)) {
    if (param_2 < 0x10) {
      param_2 = 0x10;
    }
    iVar1 = (param_2 + 2) * 4;
    puVar2 = (undefined4 *)(*xmlMalloc)(iVar1);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_00092240(param_1,"allocating states\n");
    }
    else {
      *puVar2 = 0;
      puVar2[1] = param_2;
      iVar1 = (*xmlMalloc)(iVar1 + -8);
      puVar2[2] = iVar1;
      if (iVar1 == 0) {
        FUN_00092240(param_1,"allocating states\n");
        (*xmlFree)(puVar2);
        puVar2 = (undefined4 *)0x0;
      }
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x48) + -1;
    *(int *)(param_1 + 0x48) = iVar1;
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x50) + iVar1 * 4);
    *puVar2 = 0;
  }
  return puVar2;
}
