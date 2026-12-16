// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SameDomainName，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00159f20
// 地址：0x159f20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_00159f20(int *param_1,short param_2,short param_3,int param_4,int param_5)

{
  short sVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    do {
      if (param_5 == 0) {
        if ((short *)param_1[0x30] != (short *)0x0) {
          sVar1 = *(short *)param_1[0x30];
          goto joined_r0x00159f56;
        }
      }
      else {
        sVar1 = (short)param_1[0x3f];
joined_r0x00159f56:
        if ((((param_2 == sVar1) && (*(short *)((int)param_1 + 0x132) == param_3)) &&
            (param_1[0x8d] == *(int *)(param_4 + 0x234))) &&
           ((param_1[1] == *(int *)(param_4 + 4) &&
            (iVar2 = SameDomainName(param_1 + 0x4d,param_4 + 0x134), iVar2 != 0)))) {
          return param_1;
        }
      }
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
  }
  return (int *)0x0;
}
