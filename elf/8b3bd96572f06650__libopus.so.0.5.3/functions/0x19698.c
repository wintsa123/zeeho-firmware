// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00036c28、memset，操作全局量 LAB_00019834，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00019698
// 地址：0x19698
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00019698(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  if (0xfc1 < param_2) {
    switch(param_2) {
    case 0x2717:
      if (param_3 != (int *)0x0) {
        iVar2 = param_1[10];
        param_1[10] = 0;
        *param_3 = iVar2;
        return 0;
      }
      break;
    case 0x2718:
      if ((int)param_3 - 1U < 2) {
        param_1[3] = (int)param_3;
        return 0;
      }
      break;
    default:
      goto switchD_000196be_caseD_2719;
    case 0x271a:
      if ((-1 < (int)param_3) && ((int)param_3 < *(int *)(*param_1 + 8))) {
        param_1[5] = (int)param_3;
        return 0;
      }
      break;
    case 0x271c:
      if ((0 < (int)param_3) && ((int)param_3 <= *(int *)(*param_1 + 8))) {
        param_1[6] = (int)param_3;
        return 0;
      }
      break;
    case 0x271f:
      if (param_3 != (int *)0x0) {
        *param_3 = *param_1;
        return 0;
      }
      break;
    case 0x2720:
      param_1[7] = (int)param_3;
      return 0;
    }
    goto LAB_00019834;
  }
  if (param_2 < 0xfbb) {
switchD_000196be_caseD_2719:
    uVar1 = 0xfffffffb;
  }
  else {
    switch(param_2) {
    case 0xfbb:
      if (param_3 != (int *)0x0) {
        iVar2 = FUN_00036c28(param_1[1],param_1[4]);
        *param_3 = iVar2;
        return 0;
      }
      break;
    case 0xfbc:
      iVar2 = param_1[2];
      iVar8 = *param_1;
      iVar7 = *(int *)(iVar8 + 8);
      piVar6 = param_1 + iVar2 * (param_1[1] + 0x800) + iVar7 + iVar2 * 0xc + 0x15;
      memset(param_1 + 9,0,
             (iVar2 * (*(int *)(iVar8 + 4) + 0x800) + iVar2 * 0xc + iVar7 * 4 + 0x15) * 4 - 0x24);
      iVar2 = *(int *)(iVar8 + 8);
      if (0 < iVar2 * 2) {
        puVar3 = (undefined2 *)((int)piVar6 + (iVar7 * 2 + -1) * 2);
        piVar4 = piVar6;
        do {
          puVar3 = puVar3 + 1;
          *puVar3 = 0x9000;
          piVar5 = (int *)((int)piVar4 + 2);
          *(undefined2 *)piVar4 = 0x9000;
          piVar4 = piVar5;
        } while (piVar5 != piVar6 + iVar2);
      }
      param_1[0xd] = 1;
      return 0;
    default:
      goto switchD_000196be_caseD_2719;
    case 0xfbf:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[9];
        return 0;
      }
      break;
    case 0xfc1:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0xe];
        return 0;
      }
    }
LAB_00019834:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
