// 功能：读取 index_by_addr。
// 名称：read_index_by_addr
// 地址：0xee2c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_index_by_addr(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 auStack_50 [8];
  char local_48 [8];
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
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    local_48[0] = '\0';
    local_48[1] = '\0';
    local_48[2] = '\0';
    local_48[3] = '\0';
    local_48[4] = '\0';
    local_48[5] = '\0';
    local_48[6] = '\0';
    local_48[7] = '\0';
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
  }
  else {
    iVar1 = 0;
    iVar5 = FUN_000eae18(pcVar3,pvVar2,uVar4);
    local_48[0] = '\0';
    local_48[1] = '\0';
    local_48[2] = '\0';
    local_48[3] = '\0';
    local_48[4] = '\0';
    local_48[5] = '\0';
    local_48[6] = '\0';
    local_48[7] = '\0';
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    if (0 < iVar5) {
      puVar7 = (undefined4 *)((int)pvVar2 + -4);
      do {
        puVar7 = puVar7 + 1;
        snprintf(local_48,8,"%s%d","addr",*puVar7);
        config_read(local_48,&local_40,0x14);
        iVar6 = str_to_addr(auStack_50,&local_40);
        if (iVar6 == 0) {
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
            __android_log_print(6,&DAT_002fd634,"%s  str_to_addr error %s","read_index_by_addr",
                                &local_40);
          }
        }
        else {
          iVar6 = CsrBtBdAddrEq(param_1,auStack_50);
          if (iVar6 != 0) {
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
            CsrPmemFree(pcVar3);
            CsrPmemFree(pvVar2);
            goto LAB_000ee368;
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != iVar5);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
  CsrPmemFree(pcVar3);
  CsrPmemFree(pvVar2);
  iVar1 = -1;
LAB_000ee368:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
