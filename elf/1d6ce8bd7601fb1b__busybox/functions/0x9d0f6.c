// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b1b0、FUN_000859b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009d0f6
// 地址：0x9d0f6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009d0f6(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;

  piVar4 = param_1;
  uVar3 = param_3;
  uVar5 = param_3;
  iVar1 = FUN_0008b1b0(0,0,param_2,param_3,param_1,param_3,param_3);
  if (-1 < iVar1) {
    iVar2 = FUN_000859b8(iVar1 + 1);
    *param_1 = iVar2;
    if (iVar2 != 0) {
      uVar3 = FUN_0008b1b0(iVar2,iVar1 + 1,param_2,param_3,piVar4,uVar3,uVar5);
      return uVar3;
    }
  }
  return 0xffffffff;
}
