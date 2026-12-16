// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_000812cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00095e44
// 地址：0x95e44
// 组件：busybox
// 反编译器：Ghidra 12.2

byte FUN_00095e44(byte *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;
  int *piVar3;
  uint uVar4;

  piVar3 = (int *)*param_2;
  iVar2 = *piVar3;
  uVar4 = param_4;
  if (iVar2 != 0) {
    do {
      iVar1 = FUN_0008b8ec(param_1 + 2,iVar2,param_3,param_4,uVar4);
      if (iVar1 == 0) {
        *param_2 = (int)(piVar3 + 1);
        if ((int)((uint)param_1[1] << 0x1b) < 0) {
          if (piVar3[1] == 0) {
            FUN_000812cc();
          }
          *param_2 = (int)(piVar3 + 2);
        }
        return param_1[1];
      }
      param_4 = (uint)*param_1;
      param_1 = param_1 + param_4;
      param_3 = extraout_r2;
    } while (*param_1 != 0);
  }
  return 0;
}
