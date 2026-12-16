// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bdc2、FUN_00099e64，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00099e90
// 地址：0x99e90
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00099e90(undefined4 param_1,int param_2,int param_3,int param_4,byte param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = (int *)FUN_0009bdc2(param_1,0,0,1,0x10,param_2);
  iVar2 = FUN_00099e64(param_1,2,piVar1);
  if (iVar2 != 0) {
    *piVar1 = param_2;
    piVar1[1] = param_3;
    *(byte *)(piVar1 + 3) = *(byte *)(piVar1 + 3) & 0xfe | param_5 & 1;
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    piVar1[2] = param_4;
    *(undefined4 *)(iVar2 + 0x10) = uVar3;
  }
  return;
}
