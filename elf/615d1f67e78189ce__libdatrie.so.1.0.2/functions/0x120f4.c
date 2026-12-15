// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 alpha_char_strlen、malloc、FUN_00012068，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000120f4
// 地址：0x120f4
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined1 * FUN_000120f4(undefined4 param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;

  iVar3 = alpha_char_strlen(param_2);
  puVar4 = malloc(iVar3 + 1);
  iVar3 = *param_2;
  puVar1 = puVar4;
  while (iVar3 != 0) {
    uVar2 = FUN_00012068(param_1);
    param_2 = param_2 + 1;
    iVar3 = *param_2;
    *puVar1 = uVar2;
    puVar1 = puVar1 + 1;
  }
  *puVar1 = 0;
  return puVar4;
}
