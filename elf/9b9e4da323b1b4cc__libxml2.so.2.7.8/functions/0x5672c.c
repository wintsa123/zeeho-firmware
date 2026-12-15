// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_0005672c
// 地址：0x5672c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005672c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;

  param_1[0x1b] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  uVar1 = stdout;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *param_1 = uVar1;
  puVar3 = param_1 + 1;
  do {
    puVar2 = (undefined4 *)((int)puVar3 + 1);
    *(undefined1 *)puVar3 = 0x20;
    puVar3 = puVar2;
  } while (puVar2 != param_1 + 0x1a);
  *(undefined1 *)(param_1 + 0x1a) = 0;
  return;
}
