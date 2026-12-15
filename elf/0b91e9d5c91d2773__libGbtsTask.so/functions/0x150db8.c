// 功能：实现 CsrSbcConfig：处理相关业务逻辑；调用 calc_sbc_frame_len、__stack_chk_fail，操作全局量 LAB_00150e2c、LAB_00150e4c，根据条件分支处理，包含循环遍历。
// 名称：CsrSbcConfig
// 地址：0x150db8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSbcConfig(int param_1,uint param_2,undefined1 param_3,uint param_4,byte param_5,byte param_6
                 ,byte param_7)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;

  iVar1 = __stack_chk_guard;
  uVar8 = (uint)param_6;
  uVar7 = (uint)param_7;
  if (param_5 < 0x11 && (uVar8 - 4 & 0xfb) == 0) {
    bVar2 = param_5 & 3;
    if ((param_5 & 3) != 0) {
      bVar2 = 1;
    }
    if (uVar7 < 2) {
      bVar2 = bVar2 | 1;
    }
    if (bVar2 == 0) {
      if (param_4 == 32000) {
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 4) = 1;
      }
      else if (param_4 < 0x7d01) {
        if (param_4 != 16000) goto LAB_00150e2c;
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 4) = 0;
      }
      else if (param_4 == 0xac44) {
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 4) = 2;
      }
      else {
        if (param_4 != 48000) goto LAB_00150e2c;
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 4) = 3;
      }
      if (param_2 < 2) {
        if (uVar7 <= uVar8 * 0x10) {
          *(char *)(*(int *)(param_1 + 0x10) + 6) = (char)param_2;
          if (param_2 != 0) goto LAB_00150e4c;
          **(undefined1 **)(param_1 + 0x10) = 1;
          goto LAB_00150e52;
        }
      }
      else if (uVar7 <= uVar8 * 0x20) {
        *(char *)(*(int *)(param_1 + 0x10) + 6) = (char)param_2;
LAB_00150e4c:
        **(undefined1 **)(param_1 + 0x10) = 2;
LAB_00150e52:
        *(byte *)(*(int *)(param_1 + 0x10) + 1) = param_5;
        *(byte *)(*(int *)(param_1 + 0x10) + 2) = param_6;
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 7) = param_3;
        *(byte *)(*(int *)(param_1 + 0x10) + 3) = param_7;
        piVar4 = *(int **)(param_1 + 0x14);
        iVar5 = *piVar4;
        puVar6 = (undefined2 *)(iVar5 + -2);
        do {
          puVar6 = puVar6 + 1;
          *puVar6 = 0;
        } while (puVar6 != (undefined2 *)(iVar5 + 0x9e));
        iVar5 = piVar4[1];
        puVar6 = (undefined2 *)(iVar5 + -2);
        do {
          puVar6 = puVar6 + 1;
          *puVar6 = 0;
        } while (puVar6 != (undefined2 *)(iVar5 + 0x9e));
        calc_sbc_frame_len(param_1);
        uVar3 = *(undefined2 *)(*(int *)(param_1 + 0x10) + 8);
        goto LAB_00150e2e;
      }
    }
  }
LAB_00150e2c:
  uVar3 = 0;
LAB_00150e2e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
