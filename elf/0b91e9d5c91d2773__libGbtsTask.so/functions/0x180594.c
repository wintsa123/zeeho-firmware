// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_storelong、__stack_chk_fail、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00180594
// 地址：0x180594
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00180594(uint param_1,undefined4 param_2,undefined1 param_3,int param_4,undefined1 param_5,
                 undefined2 param_6,undefined2 param_7,undefined1 param_8,undefined1 param_9,
                 undefined2 param_10,undefined2 param_11)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  uint unaff_r7;
  int unaff_r10;
  undefined4 in_cr14;

  iVar2 = __stack_chk_guard;
  puVar3 = (undefined2 *)(param_1 >> (unaff_r7 & 0xff));
  if (param_4 == 0) {
    coprocessor_storelong(7,in_cr14,unaff_r10 + -0x1a4);
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s","csrBtSppAudioIndSend");
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(0x16);
  if (*(char *)(puVar3 + 6) == '\0') {
    *puVar5 = 0x8009;
  }
  else {
    *(undefined1 *)(puVar3 + 6) = 0;
    *puVar5 = 0x800a;
  }
  uVar1 = puVar3[2];
  puVar5[9] = param_10;
  puVar5[10] = param_11;
  puVar5[1] = uVar1;
  *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar3 + 0x17);
  iVar4 = __stack_chk_guard;
  puVar5[7] = (short)param_4;
  puVar5[5] = param_7;
  *(undefined1 *)(puVar5 + 6) = param_8;
  *(undefined1 *)((int)puVar5 + 5) = param_3;
  *(undefined1 *)((int)puVar5 + 7) = param_5;
  puVar5[4] = param_6;
  *(char *)(puVar5 + 3) = (char)param_4;
  *(undefined1 *)(puVar5 + 8) = param_9;
  if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(*puVar3,puVar5);
  return;
}
