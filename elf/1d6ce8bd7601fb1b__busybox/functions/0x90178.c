// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00088644、FUN_00080d04、FUN_000976be，操作全局量 LAB_000901aa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090178
// 地址：0x90178
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00090178(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 == 0) {
    iVar1 = FUN_00088644(10,param_3,0,param_4,param_4);
    if (-1 < iVar1) {
      iVar3 = 0x1c;
      param_2 = 10;
      goto LAB_000901aa;
    }
    param_2 = 2;
  }
  iVar1 = FUN_00080d04(param_2,param_3,0);
  if (param_2 == 1) {
    iVar3 = 0x6e;
  }
  else if (param_2 == 10) {
    iVar3 = 0x1c;
  }
  else {
    iVar3 = 0x10;
  }
LAB_000901aa:
  piVar2 = (int *)FUN_000976be(iVar3 + 4);
  *piVar2 = iVar3;
  *(short *)(piVar2 + 1) = (short)param_2;
  *param_1 = (int)piVar2;
  return iVar1;
}
