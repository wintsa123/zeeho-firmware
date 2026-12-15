// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017e3c、FUN_00017f22、FUN_000186bc，操作全局量 DAT_0005dbbc，根据条件分支处理，返回处理结果。
// 名称：FUN_000184bc
// 地址：0x184bc
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_000184bc(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = DAT_0005dbbc;
  if ((param_4 < 0x80) && (param_2 - 1 < 0x3f)) {
    uVar3 = FUN_00017e3c(0);
    iVar4 = FUN_00017f22(uVar3,param_1,param_2 & 0xff,param_3,param_4 & 0xff,1);
    if (iVar4 != 0) {
      piVar1 = (int *)(iVar2 + 4);
      *piVar1 = *(int *)(iVar2 + 4) + 1;
      FUN_000186bc(piVar1,0x7fffffff);
      return 0;
    }
  }
  return 0xffffffff;
}
