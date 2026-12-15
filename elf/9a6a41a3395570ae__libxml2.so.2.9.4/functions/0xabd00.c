// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abcac，使用字符串 "allocating states "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000abd00
// 地址：0xabd00
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000abd00(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;

  if (((param_1 != 0) && (*(int *)(param_1 + 0x50) != 0)) && (0 < *(int *)(param_1 + 0x48))) {
    iVar2 = *(int *)(param_1 + 0x48) + -1;
    *(int *)(param_1 + 0x48) = iVar2;
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x50) + iVar2 * 4);
    *puVar3 = 0;
    return puVar3;
  }
  if (param_2 < 0x10) {
    param_2 = 0x10;
  }
  iVar2 = (param_2 + 2) * 4;
  puVar3 = (undefined4 *)(*xmlMalloc)(iVar2);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_000abcac(param_1,"allocating states\n");
  }
  else {
    puVar3[1] = param_2;
    pcVar1 = xmlMalloc;
    *puVar3 = 0;
    iVar2 = (*pcVar1)(iVar2 + -8);
    puVar3[2] = iVar2;
    if (iVar2 == 0) {
      FUN_000abcac(param_1,"allocating states\n");
      (*xmlFree)(puVar3);
      puVar3 = (undefined4 *)0x0;
    }
  }
  return puVar3;
}
