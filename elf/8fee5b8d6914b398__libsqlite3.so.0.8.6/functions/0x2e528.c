// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027b68、FUN_0002e494，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e528
// 地址：0x2e528
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002e528(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = param_1[0x14];
  uVar1 = *param_1;
  uVar2 = 0;
  if (param_2 != 0) {
    uVar2 = FUN_00027b68(uVar1,param_2,0,0,param_4);
    uVar1 = *param_1;
  }
  piVar3 = (int *)FUN_0002e494(uVar1,uVar5,uVar2);
  if (piVar3 != (int *)0x0) {
    iVar4 = piVar3[1] + *piVar3 * 0x14 + -0x14;
    *(undefined4 *)(iVar4 + 0x10) = param_3;
    *(byte *)(iVar4 + 0xd) = *(byte *)(iVar4 + 0xd) & 0xfb | (byte)((param_4 & 1) << 2);
  }
  param_1[0x14] = piVar3;
  return;
}
