// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_000711d6，使用字符串 "pmeth_fn.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00072c06
// 地址：0x72c06
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00072c06(int *param_1,int param_2,uint *param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0x50) == 0)) {
    FUN_00020326(6,0x69,0x96,"pmeth_fn.c",0xd8);
    uVar2 = 0xfffffffe;
  }
  else if (param_1[4] == 0x100) {
    if ((*(uint *)(*param_1 + 4) & 2) != 0) {
      uVar1 = FUN_000711d6(param_1[2]);
      if (param_2 == 0) {
        *param_3 = uVar1;
        return 1;
      }
      if (*param_3 < uVar1) {
        FUN_00020326(6,0x69,0x9b,"pmeth_fn.c",0xe1);
        return 0;
      }
    }
    uVar2 = (**(code **)(*param_1 + 0x50))(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_00020326(6,0x69,0x97,"pmeth_fn.c",0xde);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
