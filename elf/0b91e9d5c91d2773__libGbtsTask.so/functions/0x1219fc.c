// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，操作全局量 LAB_00121a6a，根据条件分支处理，包含循环遍历。
// 名称：FUN_001219fc
// 地址：0x1219fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001219fc(int param_1,undefined4 *param_2,short *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  iVar2 = __stack_chk_guard;
  pbVar8 = (byte *)*param_2;
  if (param_4 == 0) {
LAB_00121a6a:
    sVar1 = *param_3;
    *param_2 = pbVar8 + param_4;
    uVar4 = 1;
    *param_3 = (short)param_4 + sVar1;
  }
  else {
    uVar3 = (uint)*pbVar8;
    uVar4 = 0;
    if (uVar3 != 0) {
      pbVar6 = (byte *)(param_1 + -1);
      pbVar7 = pbVar8;
      do {
        pbVar6 = pbVar6 + 1;
        uVar5 = (uint)*pbVar6;
        if (uVar5 - 0x61 < 0x1a) {
          uVar5 = uVar5 & 0xdf;
        }
        if (uVar3 - 0x61 < 0x1a) {
          uVar3 = uVar3 & 0xdf;
        }
        if (uVar5 != uVar3) {
          uVar4 = 0;
          break;
        }
        if (pbVar6 == (byte *)(param_1 + (param_4 - 1U & 0xffff))) goto LAB_00121a6a;
        pbVar7 = pbVar7 + 1;
        uVar3 = (uint)*pbVar7;
        uVar4 = 0;
      } while (uVar3 != 0);
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
