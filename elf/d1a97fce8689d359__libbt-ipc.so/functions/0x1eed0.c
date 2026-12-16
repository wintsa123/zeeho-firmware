// 功能：实现 BTSrv_getLocalOobData：查询、读取或获取所需数据；调用 is_log_enable、get_log_level、__android_log_print、cmd_write、pthread_mutex_lock，使用字符串 "goc-ipc"，根据条件分支处理，读写参数对象字段。
// 名称：BTSrv_getLocalOobData
// 地址：0x1eed0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getLocalOobData(uchar *param_1,uchar *param_2,uchar *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  timeval local_3c;
  timespec local_34;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar4 = is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_getLocalOobData");
  }
  cmd_write((BTAddr_ *)0x0,"LO",(char *)0x0);
  pthread_mutex_lock((pthread_mutex_t *)mutex);
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  local_34.tv_sec = local_3c.tv_sec + 10;
  local_34.tv_nsec = local_3c.tv_usec * 1000;
  pthread_cond_timedwait((pthread_cond_t *)cond,(pthread_mutex_t *)mutex,&local_34);
  iVar4 = is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    uVar5 = get_time();
    __android_log_print(4,"goc-ipc","wait for bt end...%d",uVar5 / 1000);
  }
  pthread_mutex_unlock((pthread_mutex_t *)mutex);
  iVar4 = is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,"goc-ipc","spb rev oob data");
  }
  uVar3 = g_local_oob_data._12_4_;
  uVar2 = g_local_oob_data._4_4_;
  uVar1 = g_local_oob_data._0_4_;
  if (param_1 != (uchar *)0x0) {
    *(undefined4 *)(param_1 + 8) = g_local_oob_data._8_4_;
    *(undefined4 *)param_1 = uVar1;
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    spb_print_hex("c192:",param_1,0x10);
  }
  uVar3 = g_local_oob_data._28_4_;
  uVar2 = g_local_oob_data._20_4_;
  uVar1 = g_local_oob_data._16_4_;
  if (param_2 != (uchar *)0x0) {
    *(undefined4 *)(param_2 + 8) = g_local_oob_data._24_4_;
    *(undefined4 *)param_2 = uVar1;
    *(undefined4 *)(param_2 + 4) = uVar2;
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    spb_print_hex("r192:",param_2,0x10);
  }
  uVar3 = g_local_oob_data._44_4_;
  uVar2 = g_local_oob_data._36_4_;
  uVar1 = g_local_oob_data._32_4_;
  if (param_3 != (uchar *)0x0) {
    *(undefined4 *)(param_3 + 8) = g_local_oob_data._40_4_;
    *(undefined4 *)param_3 = uVar1;
    *(undefined4 *)(param_3 + 4) = uVar2;
    *(undefined4 *)(param_3 + 0xc) = uVar3;
    spb_print_hex("c256:",param_3,0x10);
  }
  uVar3 = g_local_oob_data._60_4_;
  uVar2 = g_local_oob_data._56_4_;
  uVar1 = g_local_oob_data._52_4_;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = g_local_oob_data._48_4_;
    param_4[1] = uVar1;
    param_4[2] = uVar2;
    param_4[3] = uVar3;
    spb_print_hex("r256:",param_3,0x10);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
