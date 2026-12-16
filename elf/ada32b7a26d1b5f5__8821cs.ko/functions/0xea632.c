// 功能：实现 halrf_iqk_info_dump：输出日志或调试信息；调用 snprintf、odm_get_bb_reg、odm_read_4byte，使用字符串 "%-20s "，并访问全局量 LAB_000ea652，根据条件分支处理。
// 名称：halrf_iqk_info_dump
// 地址：0xea632
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_iqk_info_dump(int param_1,uint *param_2,int param_3,uint *param_4)

{
  char cVar1;
  uint param4;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  if ((*(uint *)(param_1 + 0x50) & 0x2080) == 0) {
    return;
  }
  uVar4 = *param_2;
  uVar5 = *param_4;
  if (uVar4 < uVar5) {
    iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s\n","% IQK Info %");
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000ea652;
    pcVar3 = "Driver-IQK";
    if ((*(ushort *)(param_1 + 0xaa) & 2) != 0) {
      pcVar3 = "FW-IQK";
    }
    iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s\n",pcVar3);
    uVar4 = uVar4 + iVar2;
    cVar1 = odm_get_bb_reg(param_1,0x1bf0,0x10000);
    if (uVar5 <= uVar4) goto LAB_000ea660;
    pcVar3 = "True";
    if (cVar1 == '\0') {
      pcVar3 = "False";
    }
    iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %s\n","reload",pcVar3);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000ea660;
    pcVar3 = "True";
    if (*(char *)(param_1 + 0x3946) == '\0') {
      pcVar3 = "False";
    }
    iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %s\n","rfk_forbidden",pcVar3);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000ea660;
    pcVar3 = "True";
    if (*(char *)(param_1 + 0x394c) == '\0') {
      pcVar3 = "False";
    }
    iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %s\n","segment_iqk",pcVar3);
    uVar4 = uVar4 + iVar2;
    if (uVar5 <= uVar4) goto LAB_000ea660;
    iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s:%d %d\n",
                     "iqk count / fail count",*(int *)(param_1 + 0x32c),*(int *)(param_1 + 0x334));
    uVar4 = uVar4 + iVar2;
    if (uVar4 < uVar5) {
      iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %d\n","channel",
                       (uint)**(byte **)(param_1 + 0xcc));
      uVar4 = uVar4 + iVar2;
      goto LAB_000ea660;
    }
    cVar1 = **(char **)(param_1 + 200);
    if (cVar1 == '\0') goto LAB_000ea672;
LAB_000ea9be:
    if (cVar1 == '\x01') {
      if (uVar4 < uVar5) {
        iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %s\n","bandwidth","BW_40");
        uVar4 = uVar4 + iVar2;
        goto LAB_000ea81e;
      }
    }
    else if (cVar1 == '\x02') {
      if (uVar4 < uVar5) {
        iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %s\n","bandwidth","BW_80");
        uVar4 = uVar4 + iVar2;
        goto LAB_000ea81e;
      }
    }
    else if (cVar1 == '\x03') {
      if (uVar4 < uVar5) {
        iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %s\n","bandwidth","BW_160")
        ;
        uVar4 = uVar4 + iVar2;
        goto LAB_000ea81e;
      }
    }
    else if (cVar1 == '\x04') {
      if (uVar4 < uVar5) {
        iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %s\n","bandwidth",
                         "BW_80_80");
        uVar4 = uVar4 + iVar2;
        goto LAB_000ea81e;
      }
    }
    else if (uVar4 < uVar5) {
      iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %s\n","bandwidth",
                       "BW_UNKNOWN");
      uVar4 = uVar4 + iVar2;
LAB_000ea81e:
      if (uVar4 < uVar5) {
        iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %llu %s\n",
                         "progressing_time",*(ulonglong *)(param_1 + 0x38d0),"(ms)");
        uVar4 = uVar4 + iVar2;
      }
    }
  }
  else {
LAB_000ea652:
    odm_get_bb_reg(param_1,0x1bf0,0x10000);
LAB_000ea660:
    cVar1 = **(char **)(param_1 + 200);
    if (cVar1 != '\0') goto LAB_000ea9be;
    if (uVar4 < uVar5) {
      iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %s\n","bandwidth","BW_20");
      uVar4 = uVar4 + iVar2;
      goto LAB_000ea81e;
    }
  }
LAB_000ea672:
  param4 = odm_read_4byte(param_1,0x1bf0);
  if (uVar4 < uVar5) {
    iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: 0x%08x\n","Reg0x1bf0",param4);
    uVar4 = uVar4 + iVar2;
    if (uVar4 < uVar5) {
      if ((param4 & 1) == 0) {
        iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %s\n","PATH_A-Tx result",
                         "Pass");
        uVar4 = uVar4 + iVar2;
        if (uVar5 <= uVar4) goto LAB_000ea686;
        pcVar3 = "Pass";
      }
      else {
        iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %s\n","PATH_A-Tx result",
                         "Fail");
        uVar4 = uVar4 + iVar2;
        if (uVar5 <= uVar4) goto LAB_000ea686;
        pcVar3 = "Fail";
      }
      iVar2 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-20s: %s\n","PATH_A-Rx result",
                       pcVar3);
      uVar4 = uVar4 + iVar2;
    }
  }
LAB_000ea686:
  *param_2 = uVar4;
  *param_4 = uVar5;
  return;
}
