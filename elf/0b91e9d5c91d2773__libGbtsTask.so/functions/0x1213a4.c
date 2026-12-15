// 功能：初始化 InstanceData。
// 名称：initInstanceData
// 地址：0x1213a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void initInstanceData(undefined1 *param_1,undefined4 param_2,undefined *param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  char in_CY;
  undefined1 auStack_a4 [128];

  if (in_CY == '\0') {
    param_3 = &UNK_0035befa;
    register0x00000054 = (BADSPACEBASE *)(auStack_a4 + 0x80);
  }
  *(undefined **)((int)register0x00000054 + -0x1c) = param_3 + 0x1213b6;
  iVar8 = 0;
  *(char **)((int)register0x00000054 + -0x14) = ":: enable hfp codec negotiation cvsd/msbc";
  *(undefined4 **)((int)register0x00000054 + -0x18) = &__stack_chk_guard;
  uVar3 = __stack_chk_guard;
  *(undefined **)((int)register0x00000054 + -0x10) = &DAT_002fd634;
  *(undefined4 *)((int)register0x00000054 + -8) = uVar3;
  puVar7 = param_1;
  do {
    memset(puVar7 + 4,0,0x3b0);
    pcVar4 = *(char **)((int)register0x00000054 + -0x1c);
    puVar7[0x265] = 0;
    cVar1 = *pcVar4;
    puVar7[0x10a] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[0x12] = 1;
    puVar7[0x13] = 1;
    puVar7[0x23] = 1;
    puVar7[0x14] = 0xc;
    puVar7[0x15] = 0xc;
    *(undefined2 *)(puVar7 + 0x20) = 0xffff;
    *(undefined4 *)(puVar7 + 0x18) = 0x17f;
    *(undefined4 *)(puVar7 + 0x1c) = 0x17f;
    if (cVar1 != '\0') {
      *(undefined4 *)(puVar7 + 0x18) = 0x1ff;
      *(undefined4 *)(puVar7 + 0x1c) = 0x1ff;
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,*(undefined4 *)((int)register0x00000054 + -0x10),
                            *(undefined4 *)((int)register0x00000054 + -0x14));
      }
    }
    puVar7[8] = 0;
    *(undefined4 *)(puVar7 + 0x2c) = 0xff;
    iVar6 = iVar8 * 0x3b0;
    *(undefined2 *)(puVar7 + 0x3e) = 0xffff;
    puVar7[9] = 0;
    puVar7[10] = 0;
    puVar7[0xb] = 0;
    puVar7[0xc] = 0;
    iVar8 = iVar8 + 1;
    puVar7[0xd] = 0;
    puVar7[0xe] = 0;
    puVar7[0xf] = 0;
    puVar7[0x24] = 0;
    *(undefined4 *)(puVar7 + 0x44) = 0;
    *(undefined2 *)(puVar7 + 0x48) = 0;
    puVar7[0x25d] = 0;
    *(undefined2 *)(puVar7 + 0x3c) = 0xffff;
    puVar7[0x40] = 1;
    *(undefined4 *)(param_1 + iVar6 + 0x250) = 0;
    puVar7[0x266] = 0;
    memset(puVar7 + 0x4a,0,0x40);
    memset(puVar7 + 0x8a,0,0x40);
    memset(puVar7 + 0x167,0,0x40);
    memset(puVar7 + 0x1ac,0,0x40);
    memset(puVar7 + 0x1f1,0,0x40);
    puVar7[0x3b1] = 0;
    *(undefined4 *)(puVar7 + 0x2ac) = 0xffffffff;
    *(undefined4 *)(puVar7 + 0x3ac) = 0xffffffff;
    puVar7 = puVar7 + 0x3b0;
  } while (iVar8 != 3);
  piVar5 = *(int **)((int)register0x00000054 + -0x18);
  *param_1 = 0;
  param_1[0xc14] = 5;
  param_1[0xb16] = 0;
  param_1[0xb17] = 0;
  param_1[0xb18] = 0;
  param_1[0xb4a] = 0;
  param_1[0xb4b] = 0;
  param_1[0xb86] = 0;
  param_1[0xb87] = 0;
  param_1[0xc15] = 0;
  param_1[0xb85] = 0;
  param_1[0xc10] = 0xff;
  *(undefined4 *)(param_1 + 0xc18) = 0;
  param_1[0xc1c] = 0;
  param_1[0xc1d] = 1;
  param_1[0xf4a] = 0;
  *(undefined2 *)(param_1 + 0xc1e) = 0;
  uVar2 = CSR_BT_HF_APP_IFACEQUEUE;
  iVar8 = *(int *)((int)register0x00000054 + -8);
  iVar6 = *piVar5;
  param_1[0xf48] = 0;
  param_1[0xf49] = 0;
  *(undefined2 *)(param_1 + 0xc12) = uVar2;
  param_1[0xf4b] = 3;
  param_1[0xf4c] = 3;
  param_1[0xf4d] = 3;
  *(undefined2 *)(param_1 + 0xf50) = 1;
  *(undefined4 *)(param_1 + 0xf54) = 0;
  *(undefined2 *)(param_1 + 0xf52) = 2;
  if (iVar8 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
