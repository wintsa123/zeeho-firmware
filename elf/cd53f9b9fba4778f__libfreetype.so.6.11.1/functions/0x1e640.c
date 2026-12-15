// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_mem_alloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e640
// 地址：0x1e640
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001e640(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_14;

  uVar1 = *param_1;
  uVar3 = *param_2;
  *param_3 = 0;
  puVar2 = (undefined4 *)ft_mem_alloc(uVar1,uVar3,&local_14);
  if (local_14 == 0) {
    uVar1 = param_2[1];
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = uVar1;
    *param_3 = puVar2;
  }
  return;
}
