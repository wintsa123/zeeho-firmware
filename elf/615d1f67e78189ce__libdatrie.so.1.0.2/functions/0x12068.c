// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00012068
// 地址：0x12068
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

uint FUN_00012068(int *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 == 0) {
    return 0;
  }
  param_1 = (int *)*param_1;
  if (param_1 == (int *)0x0) {
    return 0xff;
  }
  uVar2 = 1;
  while( true ) {
    uVar3 = param_1[1];
    puVar1 = (uint *)(param_1 + 2);
    if ((uVar3 <= param_2) && (param_2 <= *puVar1)) break;
    param_1 = (int *)*param_1;
    uVar2 = *puVar1 + ((1 - uVar3) + uVar2 & 0xff) & 0xff;
    if (param_1 == (int *)0x0) {
      return 0xff;
    }
  }
  return (param_2 + uVar2) - uVar3 & 0xff;
}
