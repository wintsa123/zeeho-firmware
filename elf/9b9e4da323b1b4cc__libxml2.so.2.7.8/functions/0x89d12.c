// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00089cc8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00089d12
// 地址：0x89d12
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00089d12(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)FUN_00089cc8(*param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = puVar1;
    puVar3 = param_1;
    do {
      puVar4 = puVar3 + 1;
      *puVar2 = *puVar3;
      puVar2 = puVar2 + 1;
      puVar3 = puVar4;
    } while (puVar4 != param_1 + 8);
    puVar1[1] = 0;
  }
  return;
}
