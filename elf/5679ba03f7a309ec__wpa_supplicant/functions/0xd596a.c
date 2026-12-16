// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d5958，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000d596a
// 地址：0xd596a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d596a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;

  FUN_000d5958(param_1,1,param_3,param_4,param_4);
  pcVar3 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x1a0);
  if (pcVar3 == (code *)0x0) {
    iVar1 = -1;
    uVar4 = 0;
    uVar2 = extraout_r2;
  }
  else {
    iVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0x128),param_2);
    uVar4 = extraout_r3;
    uVar2 = extraout_r2_00;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x1cc) = 1;
      return 0;
    }
  }
  FUN_000d5958(param_1,0,uVar2,uVar4,param_4);
  return iVar1;
}
