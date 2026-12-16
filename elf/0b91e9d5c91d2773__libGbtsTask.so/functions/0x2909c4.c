// 功能：实现 fsm_32bit_run：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "fsm_32bit_run return FSM_RESULT_FAIL"，并访问全局量 LAB_00290a22，根据条件分支处理。
// 名称：fsm_32bit_run
// 地址：0x2909c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void fsm_32bit_run(int *param_1,ushort *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;

  iVar2 = __stack_chk_guard;
  while (param_3 != 0x3fff) {
    uVar1 = *param_2;
    puVar7 = *(uint **)(*param_1 + (uint)uVar1 * 4);
    puVar3 = *(uint **)(*param_1 + (uint)uVar1 * 4 + 4);
    if (puVar7 == puVar3) {
LAB_00290a22:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"fsm_32bit_run return FSM_RESULT_FAIL");
      }
      uVar5 = 0;
      goto LAB_00290a2a;
    }
    uVar6 = *puVar7;
    while (param_3 != uVar6 >> 0x12) {
      puVar7 = puVar7 + 1;
      if (puVar3 == puVar7) goto LAB_00290a22;
      uVar6 = *puVar7;
    }
    uVar8 = (uVar6 & 0x3ffff) >> 9;
    *param_2 = (ushort)uVar6 & 0x1ff;
    if (uVar8 == 0xff) break;
    uVar6 = (**(code **)(param_1[1] + uVar8 * 4))(param_4,param_5);
    if (uVar6 != 0x3ffe) {
      if (uVar6 == 0x3ffd) {
        *param_2 = uVar1;
        param_3 = 0x3fff;
      }
      else {
        param_3 = uVar6;
      }
    }
  }
  uVar5 = 1;
LAB_00290a2a:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
