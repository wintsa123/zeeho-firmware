// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000965b0，包含循环遍历，读写参数对象字段。
// 名称：FUN_00096600
// 地址：0x96600
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096600(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_30 [16];
  undefined4 local_20 [4];

  puVar4 = local_20;
  puVar2 = param_2;
  do {
    puVar3 = puVar2 + 2;
    uVar1 = puVar2[1];
    *puVar4 = *puVar2;
    puVar4[1] = uVar1;
    puVar4 = puVar4 + 2;
    puVar2 = puVar3;
  } while (puVar3 != param_2 + 4);
  FUN_000965b0(0x8924,auStack_30,param_1);
  return;
}
