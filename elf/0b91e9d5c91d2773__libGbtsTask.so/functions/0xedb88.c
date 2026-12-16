// 功能：读取 pair_list_by_index。
// 名称：read_pair_list_by_index
// 地址：0xedb88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_pair_list_by_index(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_58;
  undefined4 uStack_54;
  char local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  pcVar3 = memset(pvVar2,0,iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 << 2);
  iVar1 = ap_get_max_pair_list();
  pvVar2 = memset(pvVar2,0,iVar1 << 2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
  iVar1 = ap_get_max_pair_list();
  config_read("pairlistindex",pcVar3,iVar1 * 3);
  uVar4 = ap_get_max_pair_list();
  iVar1 = 0;
  if ((pcVar3 != (char *)0x0) && (iVar1 = 0, *pcVar3 != '\0')) {
    iVar1 = FUN_000eae18(pcVar3,pvVar2,uVar4);
  }
  if (param_1 < iVar1 && -1 < param_1) {
    if (param_2 == (undefined4 *)0x0 && param_3 == 0) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,"%s addr==NULL name==NULL","read_pair_list_by_index");
      }
    }
    else {
      local_50[0] = '\0';
      local_50[1] = '\0';
      local_50[2] = '\0';
      local_50[3] = '\0';
      local_50[4] = '\0';
      local_50[5] = '\0';
      local_50[6] = '\0';
      local_50[7] = '\0';
      local_50[8] = '\0';
      local_50[9] = '\0';
      local_50[10] = '\0';
      local_50[0xb] = '\0';
      local_50[0xc] = '\0';
      local_50[0xd] = '\0';
      local_50[0xe] = '\0';
      local_50[0xf] = '\0';
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      snprintf(local_50,8,"%s%d","name",*(undefined4 *)((int)pvVar2 + param_1 * 4));
      snprintf(local_50 + 8,8,"%s%d","addr",*(undefined4 *)((int)pvVar2 + param_1 * 4));
      config_read(local_50 + 8,&local_40,0x14);
      uVar6 = str_to_addr(&local_58,&local_40);
      if (uVar6 != 0) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = local_58;
          param_2[1] = uStack_54;
        }
        if (param_3 != 0) {
          iVar1 = config_read(local_50,param_3,param_4);
          uVar6 = (uint)(iVar1 != 0);
        }
        goto LAB_000edc3c;
      }
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,"%s  str_to_addr error %s","read_pair_list_by_index",
                            &local_40);
      }
    }
  }
  else {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s error index:%d total:%d","read_pair_list_by_index",
                          param_1,iVar1);
    }
  }
  uVar6 = 0;
LAB_000edc3c:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
  CsrPmemFree(pcVar3);
  CsrPmemFree(pvVar2);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
