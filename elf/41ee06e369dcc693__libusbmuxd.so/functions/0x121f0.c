// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000121f0
// 地址：0x121f0
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void FUN_000121f0(code *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_50;
  undefined4 local_4c [14];

  if ((param_1 != (code *)0x0) && (param_2 != (undefined4 *)0x0)) {
    puVar4 = local_4c;
    puVar2 = param_2;
    do {
      puVar3 = puVar2 + 2;
      uVar1 = puVar2[1];
      *puVar4 = *puVar2;
      puVar4[1] = uVar1;
      puVar4 = puVar4 + 2;
      puVar2 = puVar3;
    } while (puVar3 != param_2 + 0xc);
    *puVar4 = *puVar3;
    local_50 = param_3;
    (*param_1)(&local_50,param_4);
  }
  return;
}
