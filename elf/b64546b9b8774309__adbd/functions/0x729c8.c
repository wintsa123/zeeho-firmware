// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "pmeth_fn.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000729c8
// 地址：0x729c8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000729c8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0x30) == 0)) {
    FUN_00020326(6,0x8e,0x96,"pmeth_fn.c",0x8f);
    uVar1 = 0xfffffffe;
  }
  else if (param_1[4] == 0x10) {
    uVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_00020326(6,0x8e,0x97,"pmeth_fn.c",0x95);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
