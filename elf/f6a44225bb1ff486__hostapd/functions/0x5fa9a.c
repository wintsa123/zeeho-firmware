// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、atoi、FUN_0005bcea，根据条件分支处理，返回处理结果。
// 名称：FUN_0005fa9a
// 地址：0x5fa9a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005fa9a(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;

  iVar1 = strcmp(param_2,"*");
  iVar2 = 0;
  uVar3 = extraout_r2;
  if ((iVar1 == 0) || (iVar2 = atoi(param_2), uVar3 = extraout_r2_00, iVar2 != 0)) {
    uVar3 = FUN_0005bcea(param_1,iVar2,uVar3,param_4);
    return uVar3;
  }
  return 0xffffffff;
}
