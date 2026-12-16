// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00021418、strstr、strncpy、FUN_0001e62c、get_log_level，使用字符串 "serial send_ind: [%s]"，并访问全局量 LAB_000214e2，根据条件分支处理。
// 名称：FUN_00021468
// 地址：0x21468
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00021468(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  char local_30 [12];
  int local_24;

  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_24 = __stack_chk_guard;
  local_30[8] = '\0';
  local_30[9] = '\0';
  if (param_1 == (char *)0x0) {
LAB_000214e2:
    uVar2 = 0;
  }
  else {
    iVar3 = 1;
    puVar4 = indicates;
    do {
      puVar4 = (undefined1 *)((int)puVar4 + 4);
      if ((*(int *)puVar4 != 0) &&
         (pcVar1 = (char *)FUN_00021418(param_1), iVar3 == 0x54 && pcVar1 != (char *)0x0)) {
        if (param_3 == 0) goto LAB_000214e2;
        pcVar1 = strstr(param_1,pcVar1);
        if (pcVar1 != (char *)0x0) {
          strncpy(local_30,param_1,(int)pcVar1 - (int)param_1);
        }
        if (param_2 == 1) {
          iVar3 = FUN_0001e62c();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_00088cf8,"serial send_ind: [%s]",local_30);
          }
          goto LAB_000214e2;
        }
        if (((param_2 != 0) || (iVar3 = FUN_0001e62c(), iVar3 == 0)) ||
           (iVar3 = get_log_level(), iVar3 < 2)) goto LAB_000214e2;
        __android_log_print(4,&DAT_00088cf8,"serialr send_ind: [%s]",local_30);
        uVar2 = 0;
        goto LAB_000214e4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x73);
    uVar2 = 1;
  }
LAB_000214e4:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
