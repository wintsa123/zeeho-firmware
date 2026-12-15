// 功能：处理 HfAtCmdInd。
// 名称：handleHfAtCmdInd
// 地址：0x121db4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfAtCmdInd(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *__dest;
  char *pcVar8;
  undefined1 auStack_7e [2];
  char *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  char acStack_70 [68];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Received AT data: %s",*(undefined4 *)(param_2 + 8));
  }
  uVar2 = HfGetAtToken(*(undefined4 *)(param_2 + 8),&local_7c,auStack_7e);
  switch(uVar2) {
  case 0x32:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"OK_TOKEN");
    }
    break;
  case 0x33:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"ERROR_TOKEN");
    }
    break;
  default:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"Unhandled AT cmd");
    }
    break;
  case 0x40:
    iVar3 = HfFindConIdxFromconId(param_1,*(undefined4 *)(param_2 + 4));
    if (((iVar3 != 0xff) && (local_7c != (char *)0x0)) && (*local_7c != '\0')) {
      __dest = (char *)(param_1 + iVar3 * 0x3b0 + 0xca);
      strncpy(__dest,local_7c,0x3f);
      local_78 = 0;
      local_74 = 0;
      hfp_get_connection_addr_by_index(iVar3,&local_78);
      memset(acStack_70,0,0x42);
      sVar4 = strlen(__dest);
      pcVar8 = (char *)(param_1 + iVar3 * 0x3b0 + 0xc9);
      iVar6 = 0;
      for (uVar5 = 0; uVar5 < sVar4; uVar5 = uVar5 + 1) {
        pcVar8 = pcVar8 + 1;
        cVar1 = *pcVar8;
        iVar7 = iVar6;
        if (cVar1 != ' ') {
          if (cVar1 == '\r' || cVar1 == '\n') break;
          iVar7 = iVar6 + 1;
          acStack_70[iVar6] = cVar1;
          sVar4 = strlen(__dest);
        }
        iVar6 = iVar7;
      }
      strncpy(__dest,acStack_70,0x40);
      snprintf(acStack_70,0x42,"cgmi:%s",__dest);
      write_device_info_by_addr(&local_78,acStack_70);
      if (ap_send_cgmi != (code *)0x0) {
        (*ap_send_cgmi)(param_1 + iVar3 * 0x3b0 + 8,__dest);
      }
      iVar3 = is_carplay_on();
      if (iVar3 != 0) {
        pcVar8 = strstr(__dest,"AppleInc");
        if (pcVar8 == (char *)0x0) {
          carplay_send_uuid(&local_78,0xfe,0);
        }
        else {
          carplay_send_uuid(&local_78,0,"00000000DECAFADEDECADEAFDECACAFE");
          carplay_send_uuid(&local_78,0xfe,0);
        }
      }
    }
    break;
  case 0x41:
    break;
  case 0x42:
    uVar5 = strtol(local_7c,(char **)0x0,10);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"+XAPL value:%d",uVar5 & 0xff);
    }
    break;
  case 0x43:
    iVar3 = HfFindConIdxFromconId(param_1,*(undefined4 *)(param_2 + 4));
    uVar5 = strtol(local_7c,(char **)0x0,10);
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"+APLSIRI value:%d",uVar5 & 0xff);
    }
    if ((uVar5 & 0xff) == 1) {
      *(char *)(param_1 + iVar3 * 0x3b0 + 0x266) = (char)uVar5;
    }
    else {
      *(undefined1 *)(param_1 + iVar3 * 0x3b0 + 0x266) = 0;
    }
    break;
  case 0x44:
    iVar3 = HfFindConIdxFromconId(param_1,*(undefined4 *)(param_2 + 4));
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"continueFrom:%s",local_7c);
    }
    if (*local_7c == ' ') {
      local_7c = local_7c + 1;
    }
    ap_send_supper_callback(0,param_1 + iVar3 * 0x3b0 + 8);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
