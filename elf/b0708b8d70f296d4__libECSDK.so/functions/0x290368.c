// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028f878、FUN_00290160、FUN_0028e2a4，操作全局量 LAB_00290386，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00290368
// 地址：0x290368
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00290368(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (**(char **)(param_1 + 0xc) == 'J') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  }
  else if (param_2 == 0) {
    iVar1 = 0;
    goto LAB_00290386;
  }
  iVar1 = FUN_0028f878(param_1);
  if (iVar1 == 0) {
    return 0;
  }
LAB_00290386:
  iVar2 = FUN_00290160(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_0028e2a4(param_1,0x29,iVar1,iVar2);
  return uVar3;
}
