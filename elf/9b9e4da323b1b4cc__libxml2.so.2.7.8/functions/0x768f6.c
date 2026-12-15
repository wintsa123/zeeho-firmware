// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext、__xmlRaiseError，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_000769a8，根据条件分支处理。
// 名称：FUN_000768f6
// 地址：0x768f6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000768f6(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 2) {
    if (*param_1 != 1) {
      puVar2 = (undefined4 *)__xmlGenericError();
      UNRECOVERED_JUMPTABLE = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x00076a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(*puVar2,"Unimplemented block at %s:%d\n","xmlschemas.c",0x838);
      return;
    }
    if (param_2 == 1) {
      iVar3 = param_1[3];
    }
    else {
      iVar3 = param_1[2];
      param_1[4] = param_3;
      param_1[5] = param_1[5] + 1;
    }
    param_5 = 0;
    iVar6 = 0;
    uVar7 = 0x10;
    iVar4 = param_1[1];
    iVar1 = param_1[6];
    goto LAB_000769a8;
  }
  iVar4 = param_1[1];
  if (param_2 == 1) {
    iVar3 = param_1[3];
  }
  else {
    iVar3 = param_1[2];
    param_1[0xc] = param_3;
    param_1[0xd] = param_1[0xd] + 1;
  }
  iVar1 = param_1[4];
  if (param_5 != 0) {
    if (param_1[6] == 0) {
      if ((param_1[10] == 0) || (iVar6 = *(int *)(param_1[10] + 0x24), iVar6 == 0)) {
        param_4 = 0;
        iVar6 = param_4;
        goto LAB_0007697a;
      }
      iVar6 = *(int *)(iVar6 + 4);
    }
    else {
      iVar6 = *(int *)(param_1[6] + 0x48);
    }
    goto LAB_000769c0;
  }
  if (param_4 == 0) {
    if (((param_1[0x17] < 0) || (param_1[0x1a] == 0)) ||
       (iVar6 = *(int *)(param_1[0x1a] + 4), iVar6 == 0)) {
      iVar6 = 0;
      if (param_1[10] != 0) {
        iVar5 = *(int *)(param_1[10] + 0x24);
        iVar6 = 0;
        if (iVar5 != 0) {
          param_5 = *(int *)(iVar5 + 0x1c);
          iVar6 = *(int *)(iVar5 + 4);
          goto LAB_0007697a;
        }
      }
LAB_000769c0:
      param_4 = 0;
    }
    else {
      param_4 = iVar6;
      iVar6 = 0;
    }
  }
  else {
    iVar6 = 0;
  }
LAB_0007697a:
  uVar7 = 0x11;
LAB_000769a8:
  __xmlRaiseError(iVar1,iVar3,iVar4,param_1,param_4,uVar7,param_3,param_2,iVar6,param_5,param_7,
                  param_8,param_9,0,0,param_6,param_7,param_8,param_9,param_10);
  return;
}
