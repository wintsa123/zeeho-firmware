// 功能：实现 rfc_timer_expired：处理相关业务逻辑；调用 CsrPanic、__stack_chk_fail、CsrPmemFree，使用字符串 "BLUESTACK_PANIC"，并访问全局量 LAB_0028126e，根据条件分支处理。
// 名称：rfc_timer_expired
// 地址：0x281214
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_timer_expired(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;

  uVar2 = *param_1;
  uVar6 = param_1[3];
  uVar8 = param_1[1];
  param_2[2] = param_1[2];
  iVar9 = param_2[2];
  param_2[3] = uVar6;
  param_2[1] = uVar8;
  iVar1 = __stack_chk_guard;
  *param_2 = uVar2;
  param_2[4] = param_1[4];
  if (iVar9 != 0) {
    puVar3 = (undefined4 *)(iVar9 + 8);
    iVar7 = 0;
    do {
      puVar3 = puVar3 + 1;
      if ((undefined4 *)*puVar3 == param_1) {
        iVar4 = param_2[1];
        *(undefined4 *)(iVar9 + (iVar7 + 2) * 4 + 4) = 0;
        bVar5 = true;
        if (iVar4 == 0) goto LAB_0028126e;
        puVar3 = *(undefined4 **)(iVar4 + 0xc);
        goto joined_r0x00281296;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 10);
  }
  iVar4 = param_2[1];
  bVar5 = false;
  if (iVar4 == 0) {
LAB_002812aa:
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,10,"BLUESTACK_PANIC");
  }
  puVar3 = *(undefined4 **)(iVar4 + 0xc);
joined_r0x00281296:
  if (puVar3 == param_1) {
    iVar9 = 0;
  }
  else if (*(undefined4 **)(iVar4 + 0x10) == param_1) {
    iVar9 = 1;
  }
  else {
    if (*(undefined4 **)(iVar4 + 0x14) != param_1) {
      if (!bVar5) goto LAB_002812aa;
      goto LAB_0028126e;
    }
    iVar9 = 2;
  }
  *(undefined4 *)(iVar4 + (iVar9 + 2) * 4 + 4) = 0;
LAB_0028126e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree();
  return;
}
