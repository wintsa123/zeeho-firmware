// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138、FUN_0000ed98、FUN_0000edd8、FUN_0000a658、FUN_0000d458，使用字符串 "%s%c%s%c%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000ee28
// 地址：0xee28
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000ee28(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5,
                uint param_6,int *param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  piVar1 = (int *)FUN_00009138();
  iVar6 = *piVar1;
  *param_7 = 0;
  if (param_1 == 0) {
    puVar2 = (undefined4 *)FUN_0000ed98(param_3);
  }
  else {
    puVar2 = (undefined4 *)FUN_0000edd8(param_2);
  }
  if (puVar2 == (undefined4 *)0x0) {
    if (*piVar1 == 2) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
  }
  else {
    *param_4 = param_5;
    iVar3 = FUN_0000a658(*puVar2);
    param_4[4] = iVar3 + 1 + param_5;
    iVar4 = FUN_0000a658(puVar2[4]);
    iVar4 = iVar4 + iVar3 + 2;
    param_4[5] = param_5 + iVar4;
    uVar5 = puVar2[5];
    iVar3 = FUN_0000a658(uVar5);
    if (param_6 < (uint)(iVar4 + iVar3 + 1)) {
      iVar3 = 0x22;
    }
    else {
      FUN_0000d458(param_5,param_6,"%s%c%s%c%s",*puVar2,0,puVar2[4],0,uVar5);
      param_4[1] = 0;
      iVar3 = 0;
      param_4[3] = puVar2[3];
      param_4[2] = puVar2[2];
      *param_7 = (int)param_4;
    }
  }
  *piVar1 = iVar6;
  return iVar3;
}
