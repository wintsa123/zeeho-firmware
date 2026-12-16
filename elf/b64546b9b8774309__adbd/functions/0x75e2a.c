// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00043696、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00075e2a
// 地址：0x75e2a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00075e2a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00043696(*param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_5 != 0) {
      if (*(int *)(param_1[1] + 8) != 0) {
        FUN_0002a054(*(undefined4 *)(param_1[1] + 8));
      }
      *(int *)(param_1[1] + 8) = param_5;
      *(undefined4 *)param_1[1] = param_6;
      *(uint *)(param_1[1] + 0xc) = *(uint *)(param_1[1] + 0xc) & 0xfffffff0;
      *(uint *)(param_1[1] + 0xc) = *(uint *)(param_1[1] + 0xc) | 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}
