// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a030，操作全局量 DAT_0003b678、DAT_0003b664，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024edc
// 地址：0x24edc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00024edc(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_48 [4];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar5 = 0;
  piVar1 = local_48;
  do {
    iVar2 = iVar5 * 2;
    iVar3 = iVar5 * 2;
    iVar5 = iVar5 + 1;
    *piVar1 = param_2[iVar2 + 1] + param_2[iVar3];
    piVar1 = piVar1 + 1;
  } while (iVar5 != 8);
  iVar6 = local_48[0] + local_48[1];
  iVar2 = local_48[2] + local_48[3];
  iVar7 = iVar6 + iVar2;
  iVar5 = local_38 + local_34;
  iVar3 = local_30 + local_2c;
  iVar4 = iVar3 + iVar5;
  if (0 < iVar7 + iVar4) {
    FUN_0001a030(param_1,iVar7,&DAT_0003b678 + (byte)(&DAT_0003b664)[iVar7 + iVar4]);
  }
  if (0 < iVar7) {
    FUN_0001a030(param_1,iVar6,&DAT_0003b710 + (byte)(&DAT_0003b664)[iVar7],8);
  }
  if (0 < iVar6) {
    FUN_0001a030(param_1,local_48[0],&DAT_0003b7a8 + (byte)(&DAT_0003b664)[iVar6],8);
  }
  if (0 < local_48[0]) {
    FUN_0001a030(param_1,*param_2,&DAT_0003b840 + (byte)(&DAT_0003b664)[local_48[0]],8);
  }
  if (0 < local_48[1]) {
    FUN_0001a030(param_1,param_2[2],&DAT_0003b840 + (byte)(&DAT_0003b664)[local_48[1]],8);
  }
  if (0 < iVar2) {
    FUN_0001a030(param_1,local_48[2],&DAT_0003b7a8 + (byte)(&DAT_0003b664)[iVar2],8);
  }
  if (0 < local_48[2]) {
    FUN_0001a030(param_1,param_2[4],&DAT_0003b840 + (byte)(&DAT_0003b664)[local_48[2]],8);
  }
  if (0 < local_48[3]) {
    FUN_0001a030(param_1,param_2[6],&DAT_0003b840 + (byte)(&DAT_0003b664)[local_48[3]],8);
  }
  if (0 < iVar4) {
    FUN_0001a030(param_1,iVar5,&DAT_0003b710 + (byte)(&DAT_0003b664)[iVar4],8);
  }
  if (0 < iVar5) {
    FUN_0001a030(param_1,local_38,&DAT_0003b7a8 + (byte)(&DAT_0003b664)[iVar5],8);
  }
  if (0 < local_38) {
    FUN_0001a030(param_1,param_2[8],&DAT_0003b840 + (byte)(&DAT_0003b664)[local_38],8);
  }
  if (0 < local_34) {
    FUN_0001a030(param_1,param_2[10],&DAT_0003b840 + (byte)(&DAT_0003b664)[local_34],8);
  }
  if (0 < iVar3) {
    FUN_0001a030(param_1,local_30,&DAT_0003b7a8 + (byte)(&DAT_0003b664)[iVar3],8);
  }
  if (0 < local_30) {
    FUN_0001a030(param_1,param_2[0xc],&DAT_0003b840 + (byte)(&DAT_0003b664)[local_30],8);
  }
  if (local_2c < 1) {
    return;
  }
  FUN_0001a030(param_1,param_2[0xe],&DAT_0003b840 + (byte)(&DAT_0003b664)[local_2c],8);
  return;
}
