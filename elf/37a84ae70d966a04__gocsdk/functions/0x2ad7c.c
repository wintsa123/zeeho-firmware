// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、FUN_000233b0、register_app_le_callback，使用字符串 "goc_app"，并访问全局量 PTR_FUN_00026ee8_1_000b0994，根据条件分支处理。
// 名称：FUN_0002ad7c
// 地址：0x2ad7c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002ad7c(uint param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  undefined1 *local_44;
  time_t tStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","send_init_succeed:%d,%d",param_1,g_bBtInitFlag);
  }
  get_log_level();
  FUN_000233b0();
  if ((bt_closed < param_1) && (g_bBtInitFlag == '\0')) {
    g_bBtInitFlag = '\x01';
    register_app_le_callback(&PTR_FUN_00026ee8_1_000b0994);
    if (wait_reg_uuid[0] == '\0') {
      if ((goodocom_shm == 0) || (*(char *)(goodocom_shm + 1) == '\0')) {
        if (*(char *)(goodocom_shm + 0x108) != '\0') {
          ancs_init();
        }
      }
      else {
        local_3c = 0;
        cVar1 = *(char *)(goodocom_shm + 1);
        local_38 = local_3c;
        local_34 = local_3c;
        local_30 = local_3c;
        while (cVar1 != '\0') {
          pcVar5 = (char *)(goodocom_shm + 1);
          pcVar3 = strrchr(pcVar5,0x2c);
          if (pcVar3 == (char *)0x0) {
            pcVar3 = pcVar5;
          }
          else {
            pcVar5 = pcVar3 + 1;
          }
          sVar4 = strlen(pcVar5);
          if (sVar4 == 0x20) {
            iVar2 = FUN_0001e62c();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,"goc_app","reg uuid:%s",pcVar5);
            }
            str_to_uuid_full(&local_3c,pcVar5);
            spp_activate(&local_3c);
          }
          else {
            iVar2 = FUN_0001e62c();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
              __android_log_print(6,"goc_app","bad uuid:%s",pcVar5);
            }
          }
          *pcVar3 = '\0';
          if (goodocom_shm == 0) break;
          cVar1 = *(char *)(goodocom_shm + 1);
        }
      }
    }
    else {
      local_44 = wait_reg_uuid;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      do {
        pcVar3 = strrchr(wait_reg_uuid,0x2c);
        pcVar5 = pcVar3 + 1;
        if (pcVar3 == (char *)0x0) {
          pcVar3 = local_44;
          pcVar5 = wait_reg_uuid;
        }
        sVar4 = strlen(pcVar5);
        if (sVar4 == 0x20) {
          iVar2 = FUN_0001e62c();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,"goc_app","reg uuid:%s",pcVar5);
          }
          str_to_uuid_full(&local_3c,pcVar5);
          spp_activate(&local_3c);
        }
        else {
          iVar2 = FUN_0001e62c();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,"goc_app","bad uuid:%s",pcVar5);
          }
        }
        *pcVar3 = '\0';
      } while (wait_reg_uuid[0] != '\0');
    }
    FUN_00022804();
    hfp_regiter_cgmx(send_cgmi + 1,send_cgmm + 1);
    FUN_00022898();
    FUN_000276e4();
    FUN_0002787c();
    FUN_00027ec4();
    FUN_00027dd4();
    FUN_00038124();
    FUN_0002a8d0();
    FUN_00027f50();
    FUN_00023598();
    FUN_00029b40(0);
    FUN_0002acc4(0);
    FUN_00029008(0);
    default_setting_get_leAdvPower();
    FUN_00023628();
    time(&tStack_40);
    pcVar3 = ctime(&tStack_40);
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"goc_app","%s time:%s","send_init_succeed",pcVar3);
    }
    FUN_00027d18(1);
    read_pair_list(send_pair_list + 1);
    FUN_00023520();
    hfp_connect_device._0_4_ = 0;
    hfp_connect_device._4_4_ = 0;
    hfp_connect_device._8_4_ = 0;
    hfp_connect_device._12_4_ = 0;
    hfp_connect_device._16_4_ = 0;
    hfp_connect_device._20_4_ = 0;
    hfp_connect_device._24_4_ = 0;
    hfp_connect_device._28_4_ = 0;
    hfp_connect_device._32_4_ = 0;
    a2dp_connect_device._0_4_ = 0;
    a2dp_connect_device._4_4_ = 0;
    a2dp_connect_device._8_4_ = 0;
    a2dp_connect_device._12_4_ = 0;
    a2dp_connect_device._16_4_ = 0;
    a2dp_connect_device._20_4_ = 0;
    a2dp_connect_device._24_4_ = 0;
    a2dp_connect_device._28_4_ = 0;
    a2dp_connect_device._32_4_ = 0;
    gattScanRegister("00000000000000000000000000000999",0x20);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
