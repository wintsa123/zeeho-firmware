// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530860、FUN_415316a8，操作全局量 LAB_415317ac、DAT_41650438，根据条件分支处理。
// 名称：FUN_41531776
// 地址：0x41531776
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41531776(int *param_1,uint param_2,int param_3,undefined4 param_4,int param_5,undefined4 param_6
            )

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  if (*param_1 != 0) {
    return 0;
  }
  uVar4 = param_6;
  iVar3 = param_3;
  uVar1 = param_4;
  iVar2 = param_5;
  if (param_3 << 0x16 < 0) {
    if (param_5 << 0x16 < 0) {
      uVar4 = param_6;
      iVar3 = param_3;
      uVar1 = param_4;
      iVar2 = 0x200;
      goto LAB_415317ac;
    }
    if (param_2 - 2 < 8) {
      param_2 = (uint)(char)(&DAT_41650438)[param_2];
      uVar4 = param_4;
      iVar3 = param_5;
      uVar1 = param_6;
      iVar2 = param_3;
      goto LAB_415317ac;
    }
  }
  else {
LAB_415317ac:
    param_3 = iVar2;
    param_6 = uVar1;
    param_5 = iVar3;
    param_4 = uVar4;
    if (1 < (int)param_2) {
      if ((int)param_2 < 6) {
        uVar5 = 0x800;
      }
      else {
        uVar5 = 0x400;
      }
      goto LAB_415317bc;
    }
  }
  uVar5 = 0x200;
LAB_415317bc:
  iVar3 = FUN_41530860(param_1,param_2 & 0x100 | uVar5 | 0x1b,0,0,param_5,param_6,param_3,param_4);
  if (iVar3 == 0) {
    uVar4 = FUN_415316a8(param_1,param_2);
    return uVar4;
  }
  return 0;
}
