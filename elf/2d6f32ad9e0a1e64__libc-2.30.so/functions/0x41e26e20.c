// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_41e41a74，根据条件分支处理，使用常量 0x41e26e60、0x41e6428c、0x41e26e80，返回处理结果。
// 名称：FUN_41e26e20
// 地址：0x41e26e20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e26e20(int *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  iVar3 = 0;
  if ((param_3 & 3) != 0) {
    iVar3 = 4 - (param_3 & 3);
  }
  if (iVar2 == 1) {
    iVar2 = (**(code **)(param_1[1] + 8))();
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x41e26e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1[1] + 8))(param_1,0x41e6428c,iVar3);
      return uVar1;
    }
  }
  else if (iVar2 != 2) {
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = (**(code **)(param_1[1] + 0xc))();
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x41e26e80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1[1] + 0xc))(param_1,&UNK_41e41a74,iVar3);
      return uVar1;
    }
  }
  return 1;
}
