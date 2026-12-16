// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bf2c、FUN_0009fde4，根据条件分支处理，返回处理结果。
// 名称：FUN_0008f5cc
// 地址：0x8f5cc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0008f5cc(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  int local_8;

  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 < 0) {
      param_2 = -0x80000000;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
    }
    local_8 = param_2;
    uVar1 = FUN_0009bf2c(8);
    return CONCAT44(local_8,uVar1);
  }
  if (param_2 < 0) {
    iVar2 = -param_2 - (uint)(param_1 != 0);
    if (param_4 < 0) {
      uVar3 = FUN_0009fde4(-param_1,iVar2,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
      return uVar3;
    }
    uVar3 = FUN_0009fde4(-param_1,iVar2,param_3,param_4,&local_8);
    return CONCAT44(-(int)((ulonglong)uVar3 >> 0x20) - (uint)((int)uVar3 != 0),-(int)uVar3);
  }
  if (param_4 < 0) {
    uVar3 = FUN_0009fde4(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
    return CONCAT44(-(int)((ulonglong)uVar3 >> 0x20) - (uint)((int)uVar3 != 0),-(int)uVar3);
  }
  uVar3 = FUN_0009fde4();
  return uVar3;
}
