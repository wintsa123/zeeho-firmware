// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007f000、__stack_chk_fail，操作全局量 DAT_00098014、DAT_0009801c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007f34c
// 地址：0x7f34c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007f34c(short *param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  int *piVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  short *psVar10;
  short *psVar11;
  int iStack_1430;
  int local_142c [319];
  int iStack_f30;
  int local_f2c [319];
  int iStack_a30;
  int local_a2c [319];
  int iStack_530;
  int local_52c [320];
  int local_2c;

  param_2 = param_2 >> 1;
  local_2c = __stack_chk_guard;
  if (param_2 == 0) {
    FUN_0007f000(local_142c,0,local_a2c,&DAT_00098014,param_5);
    FUN_0007f000(local_f2c,0,local_52c,&DAT_0009801c,param_6);
  }
  else {
    piVar3 = &iStack_f30;
    piVar6 = &iStack_1430;
    psVar10 = param_1;
    do {
      psVar11 = psVar10 + 2;
      sVar2 = psVar10[1];
      piVar3 = piVar3 + 1;
      *piVar3 = (int)*psVar10 << 10;
      piVar6 = piVar6 + 1;
      *piVar6 = (int)sVar2 << 10;
      psVar10 = psVar11;
    } while (psVar11 != param_1 + param_2 * 2);
    puVar9 = (undefined2 *)(param_4 + -2);
    puVar8 = (undefined2 *)(param_3 + -2);
    FUN_0007f000(local_142c,param_2,local_a2c,&DAT_00098014,param_5);
    FUN_0007f000(local_f2c,param_2,local_52c,&DAT_0009801c,param_6);
    piVar3 = &iStack_530;
    piVar6 = &iStack_a30;
    do {
      piVar6 = piVar6 + 1;
      iVar7 = *piVar6;
      piVar3 = piVar3 + 1;
      iVar4 = *piVar3;
      iVar1 = iVar7 + iVar4 + 0x400 >> 0xb;
      if (iVar1 < 0x8000) {
        if (iVar1 < -0x8000) {
          uVar5 = 0x8000;
        }
        else {
          uVar5 = (undefined2)iVar1;
        }
      }
      else {
        uVar5 = 0x7fff;
      }
      puVar8 = puVar8 + 1;
      *puVar8 = uVar5;
      iVar1 = (iVar7 - iVar4) + 0x400 >> 0xb;
      if (iVar1 < 0x8000) {
        if (iVar1 < -0x8000) {
          uVar5 = 0x8000;
        }
        else {
          uVar5 = (undefined2)iVar1;
        }
      }
      else {
        uVar5 = 0x7fff;
      }
      puVar9 = puVar9 + 1;
      *puVar9 = uVar5;
    } while (piVar6 != local_a2c + (param_2 - 1));
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
