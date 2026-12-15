// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934，操作全局量 LAB_00053d04、DAT_000b1399，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00053cfc
// 地址：0x53cfc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00053cfc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  int iVar3;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int *piVar4;

LAB_00053d04:
  do {
    if (param_2 == (int *)0x0) {
      return param_1;
    }
    iVar3 = *param_2;
    uVar2 = (uint)(byte)(&DAT_000b1399)[iVar3];
    param_1 = param_1 + uVar2;
    switch(iVar3) {
    case 0:
      param_1 = FUN_00053cfc(param_1,param_2[4],uVar2,iVar3,param_4);
      iVar1 = param_2[3];
      goto LAB_00053d3a;
    case 1:
      for (piVar4 = (int *)param_2[2]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        param_1 = FUN_00053cfc(param_1 + 8,piVar4[1],uVar2,iVar3,param_4);
        uVar2 = extraout_r2;
        iVar3 = extraout_r3;
      }
      return param_1;
    case 2:
    case 3:
    case 4:
    case 0xc:
      iVar1 = param_2[3];
      goto LAB_00053d3a;
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
      iVar1 = param_2[2];
      break;
    case 8:
    case 0xd:
      param_1 = FUN_00053cfc(param_1,param_2[3],uVar2,iVar3,param_4);
      iVar1 = param_2[2];
      uVar2 = extraout_r2_00;
      iVar3 = extraout_r3_00;
      break;
    case 0xb:
      iVar3 = FUN_0008b934(param_2[4]);
      iVar1 = param_2[3];
      param_1 = (iVar3 + 8U & 0xfffffff8) + param_1;
LAB_00053d3a:
      param_1 = FUN_00053cfc(param_1,iVar1);
      param_2 = (int *)param_2[2];
      goto LAB_00053d04;
    case 0xe:
      iVar3 = FUN_00053cfc(param_1,param_2[3],uVar2,iVar3,param_4);
      iVar1 = FUN_0008b934(param_2[2]);
      return (iVar1 + 8U & 0xfffffff8) + iVar3;
    case 0xf:
      for (piVar4 = (int *)param_2[3]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        param_1 = FUN_00053cfc(param_1 + 8,piVar4[1],uVar2,iVar3,param_4);
        uVar2 = extraout_r2_01;
        iVar3 = extraout_r3_01;
      }
      iVar3 = FUN_0008b934(param_2[2]);
      param_1 = param_1 + (iVar3 + 8U & 0xfffffff8);
      goto switchD_00053d10_caseD_1a;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
      iVar1 = param_2[4];
      break;
    case 0x18:
    case 0x19:
      iVar1 = param_2[3];
      break;
    case 0x1a:
      goto switchD_00053d10_caseD_1a;
    default:
      return param_1;
    }
    param_1 = FUN_00053cfc(param_1,iVar1,uVar2,iVar3,param_4);
switchD_00053d10_caseD_1a:
    param_2 = (int *)param_2[1];
  } while( true );
}
