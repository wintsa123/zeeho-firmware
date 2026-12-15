// 功能：发送 folder_info_callback。
// 名称：send_folder_info_callback
// 地址：0x2cd7c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_folder_info_callback
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,byte param_5,
               byte param_6,ushort param_7,ushort param_8,undefined4 param_9)

{
  int iVar1;
  byte *pbVar2;
  char *param0;
  char local_88c [8];
  char local_884 [12];
  char local_878 [12];
  char local_86c [12];
  char local_860 [12];
  undefined4 local_854;
  undefined4 local_850;
  undefined4 local_84c;
  undefined1 local_848;
  char local_844 [20];
  undefined1 auStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s","send_folder_info_callback");
  }
  memset(auStack_830,0,0x802);
  memcpy(auStack_830,
         "FR[addr][folderCount:1][folderUidCounter][folder_uid][folderType][playableType][charset][folderNameLen][folderName]"
         ,0x74);
  pbVar2 = (byte *)(param_4 + -1);
  local_844[4] = '\0';
  local_844[5] = '\0';
  local_844[6] = '\0';
  local_844[7] = '\0';
  local_850 = 0;
  local_844[8] = '\0';
  local_844[9] = '\0';
  local_844[10] = '\0';
  local_844[0xb] = '\0';
  local_878[4] = '\0';
  local_878[5] = '\0';
  local_878[6] = '\0';
  local_878[7] = '\0';
  local_84c = 0;
  local_844[0xc] = '\0';
  local_844[0xd] = '\0';
  local_844[0xe] = '\0';
  local_844[0xf] = '\0';
  local_884[4] = '\0';
  local_884[5] = '\0';
  local_884[6] = '\0';
  local_884[7] = '\0';
  local_86c[4] = '\0';
  local_86c[5] = '\0';
  local_86c[6] = '\0';
  local_86c[7] = '\0';
  local_860[4] = '\0';
  local_860[5] = '\0';
  local_860[6] = '\0';
  local_860[7] = '\0';
  local_878[8] = 0;
  local_848 = 0;
  local_844[0x10] = 0;
  local_884[8] = 0;
  local_86c[8] = 0;
  local_860[8] = 0;
  local_854 = 0;
  local_88c[0] = '\0';
  local_88c[1] = '\0';
  local_88c[2] = '\0';
  local_88c[3] = '\0';
  local_88c[4] = 0;
  local_844[0] = '\0';
  local_844[1] = '\0';
  local_844[2] = '\0';
  local_844[3] = '\0';
  local_884[0] = '\0';
  local_884[1] = '\0';
  local_884[2] = '\0';
  local_884[3] = '\0';
  local_878[0] = '\0';
  local_878[1] = '\0';
  local_878[2] = '\0';
  local_878[3] = '\0';
  local_86c[0] = '\0';
  local_86c[1] = '\0';
  local_86c[2] = '\0';
  local_86c[3] = '\0';
  local_860[0] = '\0';
  local_860[1] = '\0';
  local_860[2] = '\0';
  local_860[3] = '\0';
  addr_to_str(&local_854,param_1);
  param0 = local_844;
  do {
    pbVar2 = pbVar2 + 1;
    sprintf(param0,"%02X",(uint)*pbVar2);
    param0 = param0 + 2;
  } while (pbVar2 != (byte *)(param_4 + 7));
  snprintf(local_88c,5,"%04X",param_3);
  snprintf(local_884,9,"%02X",(uint)param_5);
  snprintf(local_878,9,"%02X",(uint)param_6);
  snprintf(local_86c,9,"%04X",(uint)param_7);
  snprintf(local_860,9,"%04X",(uint)param_8);
  FUN_000232d0(auStack_830,"folderCount",param_2);
  FUN_00023adc(auStack_830,&DAT_0008b2c4,&local_854);
  FUN_00023adc(auStack_830,"folderUidCounter",local_88c);
  FUN_00023adc(auStack_830,"folder_uid",local_844);
  FUN_00023adc(auStack_830,"folderType",local_884);
  FUN_00023adc(auStack_830,"playableType",local_878);
  FUN_00023adc(auStack_830,"charset",local_86c);
  FUN_00023adc(auStack_830,"folderNameLen",local_860);
  FUN_00023adc(auStack_830,"folderName",param_9);
  FUN_00021644(auStack_830);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
