// 功能：发送 data_speed。
// 名称：send_data_speed
// 地址：0x144c78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_data_speed(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  time_t tVar1;
  long param2;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  char local_38 [20];
  int local_24;

  local_24 = __stack_chk_guard;
  tVar1 = time((time_t *)0x0);
  if (DAT_0047f174 == 0) {
    DAT_0047f178 = param_4 + DAT_0047f178;
    param2 = 0;
    DAT_0047f174 = tVar1;
  }
  else {
    DAT_0047f178 = param_4 + DAT_0047f178;
    if (tVar1 - DAT_0047f174 < 1) {
      param2 = 0;
    }
    else {
      param2 = __aeabi_idiv(DAT_0047f178);
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d",param_2,param2,param_4);
      }
      DAT_0047f178 = 0;
      DAT_0047f174 = tVar1;
      uVar3 = spp_get_connection_by_instance(param_1);
      local_38[0] = '\0';
      local_38[1] = '\0';
      local_38[2] = '\0';
      local_38[3] = '\0';
      local_38[4] = '\0';
      local_38[5] = '\0';
      local_38[6] = '\0';
      local_38[7] = '\0';
      local_38[8] = '\0';
      local_38[9] = '\0';
      local_38[10] = '\0';
      local_38[0xb] = '\0';
      local_38[0xc] = '\0';
      local_38[0xd] = '\0';
      local_38[0xe] = '\0';
      local_38[0xf] = '\0';
      local_38[0x10] = '\0';
      local_38[0x11] = '\0';
      local_38[0x12] = '\0';
      local_38[0x13] = '\0';
      sprintf(local_38,"%ld B/s",param2);
      sVar4 = strlen(local_38);
      ap_send_spp_ind_data(param_1 + 0x34,uVar3,local_38,sVar4);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param2);
  }
  return;
}
