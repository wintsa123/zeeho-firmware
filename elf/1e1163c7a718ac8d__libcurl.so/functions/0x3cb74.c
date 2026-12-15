// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003caec、FUN_00020dc4、FUN_0001ce28、FUN_0003ff0c、FUN_0003e6d8，使用字符串 "server response timeout"，并访问全局量 LAB_0003cc00，根据条件分支处理。
// 名称：FUN_0003cb74
// 地址：0x3cb74
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003cb74(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 local_28;
  undefined4 uStack_24;

  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x108);
  uVar6 = FUN_0003caec(param_1,param_2,param_4);
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar1 < (int)(uint)((uint)uVar6 == 0)) {
    FUN_00020dc4(param_1,"server response timeout");
    return 0x1c;
  }
  if (param_3 == 0) {
    iVar1 = FUN_0001ce28(param_1,0);
    if (iVar1 != 0) goto LAB_0003cc00;
    if (param_2[6] == 0) {
      uVar6 = 0;
      goto LAB_0003cbbe;
    }
    iVar1 = FUN_0003ff0c(0xffffffff,0xffffffff,uVar4,param_2[6],0);
  }
  else {
    if ((int)(uint)((uint)uVar6 < 1000) <= iVar1) {
      uVar6 = 1000;
    }
    iVar1 = FUN_0001ce28(param_1,0);
    if (iVar1 == 0) {
      if (param_2[6] == 0) {
LAB_0003cbbe:
        if (((*param_2 != 0) && ((uint)param_2[2] < (uint)param_2[1])) ||
           (iVar1 = FUN_0001ce28(param_1,0), iVar1 != 0)) {
          if (param_3 == 0) goto LAB_0003cc00;
          goto LAB_0003cc14;
        }
        uVar3 = 0xffffffff;
        uVar5 = uVar4;
        if (param_2[6] != 0) {
          uVar5 = 0xffffffff;
          uVar3 = uVar4;
        }
        iVar1 = FUN_0003ff0c(uVar5,0xffffffff,uVar3,param_2[6],uVar6);
        if (param_3 == 0) goto LAB_0003cc3c;
      }
      else {
        iVar1 = FUN_0003ff0c(0xffffffff,0xffffffff,uVar4,param_2[6],uVar6);
      }
    }
    else {
LAB_0003cc14:
      iVar1 = 1;
    }
    iVar2 = FUN_0003e6d8(param_1);
    if (iVar2 != 0) {
      return 0x2a;
    }
    FUN_00049440(&local_28);
    iVar2 = FUN_00046178(param_1,local_28,uStack_24);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
LAB_0003cc3c:
  if (iVar1 == -1) {
    FUN_00020dc4(param_1,"select/poll error");
    return 0x1b;
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_0003cc00:
                    /* WARNING: Could not recover jumptable at 0x0003cc0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)param_2[0x10])(param_1,*(undefined4 *)(param_1 + 0xc));
  return iVar1;
}
