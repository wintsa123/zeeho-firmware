// 功能：实现 BTPhoneMgr_BTPhonebook_loadHistoryLogData：查询、读取或获取所需数据；调用 is_log_enable、get_log_level、__android_log_print、free、malloc，使用字符串 "goc-ipc"，按多分支选择处理路径，读写参数对象字段。
// 名称：BTPhoneMgr_BTPhonebook_loadHistoryLogData
// 地址：0x1d3b8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhonebook_loadHistoryLogData
               (BTAddr_ *param_1,undefined4 param_2,int param_3,int param_4)

{
  size_t __size;
  int iVar1;
  undefined4 uVar2;
  char local_60 [52];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s sdEndIdx=%d sdStartId=%d type=%d",
                        "BTPhoneMgr_BTPhonebook_loadHistoryLogData",param_4,param_3,param_2);
  }
  if (g_calllog_record != (void *)0x0) {
    free(g_calllog_record);
  }
  iVar1 = param_4;
  if (0 < param_4) {
    iVar1 = param_3;
  }
  if (iVar1 < 1) {
    uVar2 = 1;
  }
  else {
    allow_max_down_num = (param_4 - param_3) + 1;
    __size = allow_max_down_num * 0x144;
    g_calllog_record = malloc(__size);
    memset(g_calllog_record,0,__size);
    local_60[0] = '\0';
    local_60[1] = '\0';
    local_60[2] = '\0';
    local_60[3] = '\0';
    local_60[4] = '\0';
    local_60[5] = '\0';
    local_60[6] = '\0';
    local_60[7] = '\0';
    local_60[8] = '\0';
    local_60[9] = '\0';
    local_60[10] = '\0';
    local_60[0xb] = '\0';
    local_60[0xc] = '\0';
    local_60[0xd] = '\0';
    local_60[0xe] = '\0';
    local_60[0xf] = '\0';
    local_60[0x10] = '\0';
    local_60[0x11] = '\0';
    local_60[0x12] = '\0';
    local_60[0x13] = '\0';
    local_60[0x14] = '\0';
    local_60[0x15] = '\0';
    local_60[0x16] = '\0';
    local_60[0x17] = '\0';
    local_60[0x18] = '\0';
    local_60[0x19] = '\0';
    local_60[0x1a] = '\0';
    local_60[0x1b] = '\0';
    local_60[0x1c] = '\0';
    local_60[0x1d] = '\0';
    local_60[0x1e] = '\0';
    local_60[0x1f] = '\0';
    local_60[0x20] = '\0';
    local_60[0x21] = '\0';
    local_60[0x22] = '\0';
    local_60[0x23] = '\0';
    local_60[0x24] = '\0';
    local_60[0x25] = '\0';
    local_60[0x26] = '\0';
    local_60[0x27] = '\0';
    local_60[0x28] = '\0';
    local_60[0x29] = '\0';
    local_60[0x2a] = '\0';
    local_60[0x2b] = '\0';
    local_60[0x2c] = '\0';
    local_60[0x2d] = '\0';
    local_60[0x2e] = '\0';
    local_60[0x2f] = '\0';
    local_60[0x30] = '\0';
    local_60[0x31] = '\0';
    sprintf(local_60,"%d,%d",param_3 + -1,param_4 + -1);
    switch(param_2) {
    case 1:
      cmd_write(param_1,"PI",local_60);
      break;
    case 2:
      cmd_write(param_1,"PH",local_60);
      break;
    case 3:
      cmd_write(param_1,"PJ",local_60);
      break;
    case 4:
      cmd_write(param_1,"PK",local_60);
    }
    uVar2 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
