// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0001e62c、get_log_level、__android_log_print、str_to_addr，使用字符串 "unknown cmd %s"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00021900
// 地址：0x21900
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00021900(char *param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined8 uStack_34;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (*param_1 == ':') {
    sVar3 = strlen(param_1);
    if ((sVar3 < 0xe) || (param_1[0xd] != ':')) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_00088cf8,"unknown cmd %s",param_1);
      }
      goto LAB_00021990;
    }
    puVar6 = &uStack_34;
    param_1[0xd] = '\0';
    iVar1 = str_to_addr(puVar6,param_1 + 1);
    if (iVar1 == 0) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_00088cf8,"error cmd, addr error %s",param_1);
      }
      goto LAB_00021990;
    }
    pcVar4 = param_1 + 0xe;
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"%s %s",param_1 + 1,pcVar4);
    }
  }
  else {
    puVar6 = &cmd_bdaddr;
    pcVar4 = param_1;
    if (cmd_bdaddr._4_1_ == '\0' && (cmd_bdaddr._6_2_ == 0 && (int)cmd_bdaddr == 0)) {
      puVar6 = (undefined8 *)0x0;
    }
  }
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,"buffer:%s\n",pcVar4);
    FUN_00021954();
    return;
  }
  puVar5 = commands;
  if ((*(char *)commands._0_4_ == '\0') ||
     (pcVar4 = (char *)start_with(pcVar4), pcVar4 != (char *)0x0)) {
    iVar1 = 1;
    do {
      puVar5 = (undefined1 *)((int)puVar5 + 4);
      if ((*(int *)puVar5 != 0) && (iVar2 = start_with(pcVar4), iVar2 != 0)) {
        (**(code **)(at_funcs + iVar1 * 4))(puVar6,iVar2);
        goto LAB_00021990;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x98);
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_00088cf8,"The CMD Is Not Find (%-6s)",param_1);
    }
  }
  else {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_00088cf8,"[%s]: Unsupported Command",param_1);
    }
  }
LAB_00021990:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
