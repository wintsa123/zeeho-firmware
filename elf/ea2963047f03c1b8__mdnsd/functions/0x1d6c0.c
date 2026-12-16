// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_0003cd9c、FUN_000324dc、FUN_0003debc、FUN_000158a4，使用字符串 "AnswerQuestionWithLORecord ERROR m->CurrentRe…"，并访问全局量 LAB_0001d70c，根据条件分支处理。
// 名称：FUN_0001d6c0
// 地址：0x1d6c0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0001d6c0(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;

  iVar2 = *(int *)(param_1 + 0x2170);
  if (iVar2 != 0) {
    uVar3 = FUN_00034170(iVar2 + 4,*(int *)(iVar2 + 0x24) + 4,param_1 + 0x2f,0x2170,param_1,param_2,
                         param_3);
    FUN_0003cd9c(0,"AnswerQuestionWithLORecord ERROR m->CurrentRecord already set %s",uVar3);
  }
  iVar9 = param_2 + 0x170;
  uVar3 = FUN_000324dc(iVar9);
  FUN_0003debc(uVar3,499);
  iVar2 = FUN_000158a4(param_1 + 0x1280,extraout_r1,*(undefined4 *)(param_2 + 4),iVar9);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(iVar2 + 8);
    do {
      do {
        puVar8 = *(undefined4 **)(param_1 + 0x2170);
        if ((puVar8 == (undefined4 *)0x0) || (puVar8 == *(undefined4 **)(iVar2 + 0x14)))
        goto LAB_0001d70c;
        *(undefined4 *)(param_1 + 0x2170) = *puVar8;
      } while (((puVar8[0x1f] != 4) &&
               ((puVar8[0x1f] != 5 ||
                ((*(int *)(param_2 + 0x150) != 0 && (*(int *)(param_2 + 0x150) != -6)))))) ||
              (iVar4 = FUN_00031e4a(puVar8,param_2), iVar4 == 0));
      if (param_3 != 0) {
        if (DAT_0007ad18 != 0) {
          uVar3 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
          uVar5 = FUN_00034170(puVar8 + 1,puVar8[9] + 4,param_1 + 0x2f);
          FUN_0003cd9c(3,"AnswerQuestionWithLORecord: question %##s (%s) answered by %s",iVar9,uVar3
                       ,uVar5);
        }
        *(undefined4 *)(param_1 + 0x2170) = 0;
        return param_3;
      }
      FUN_0001d310(param_1,puVar8,1);
    } while (*(int *)(param_1 + 700) == param_2);
  }
LAB_0001d70c:
  *(undefined4 *)(param_1 + 0x2170) = 0;
  if (*(int *)(param_1 + 700) == param_2) {
    if (*(char *)(param_2 + 0xbd) == '\0') {
      if (iVar2 == 0) {
        return 0;
      }
      piVar7 = *(int **)(iVar2 + 0x14);
      while( true ) {
        if (piVar7 == (int *)0x0) {
          return 0;
        }
        if ((((piVar7[0x1f] == 4) && ((*(byte *)(piVar7 + 1) & 0x32) != 0)) &&
            (((*(ushort *)((int)piVar7 + 6) & 0xfffb) == 1 ||
             ((*(ushort *)((int)piVar7 + 6) & 0xffef) == 0xc)))) &&
           (iVar2 = FUN_00031e4a(piVar7,param_2), iVar2 != 0)) break;
        piVar7 = (int *)*piVar7;
      }
      if (DAT_0007ad18 == 0) {
        return 1;
      }
      uVar3 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      uVar1 = *(undefined1 *)(param_2 + 0xbd);
      pcVar6 =
      "AnswerQuestionWithLORecord: Question %p %##s (%s) will be answered using new local auth records  LOAddressAnswers %d"
      ;
    }
    else {
      if (DAT_0007ad18 == 0) {
        return 1;
      }
      uVar3 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      uVar1 = *(undefined1 *)(param_2 + 0xbd);
      pcVar6 =
      "AnswerQuestionWithLORecord: Question %p %##s (%s) answered using local auth records LOAddressAnswers %d"
      ;
    }
    FUN_0003cd9c(3,pcVar6,param_2,iVar9,uVar3,uVar1);
  }
  else if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,
                 "AnswerQuestionWithLORecord: Question deleted while while answering LocalOnly record answers"
                );
  }
  return 1;
}
