// 功能：实现 proc_set_scan_param：解析输入并执行相应处理流程；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、__memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_scan_param
// 地址：0x1ac7a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_scan_param(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5
                        )

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_c8 [128];
  uchar local_37;
  ushort local_36;
  uchar local_34;
  uchar local_33;
  ushort local_32;
  char local_30 [36];

  iVar4 = *(int *)(param_5 + 0x480);
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_30[8] = '\0';
  local_30[9] = '\0';
  local_30[10] = '\0';
  local_30[0xb] = '\0';
  local_30[0xc] = '\0';
  local_30[0xd] = '\0';
  local_30[0xe] = '\0';
  local_30[0xf] = '\0';
  local_30[0x10] = '\0';
  local_30[0x11] = '\0';
  local_30[0x12] = '\0';
  local_30[0x13] = '\0';
  local_30[0x14] = '\0';
  local_30[0x15] = '\0';
  local_30[0x16] = '\0';
  local_30[0x17] = '\0';
  local_30[0x18] = '\0';
  local_30[0x19] = '\0';
  local_30[0x1a] = '\0';
  local_30[0x1b] = '\0';
  local_30[0x1c] = '\0';
  local_30[0x1d] = '\0';
  local_30[0x1e] = '\0';
  local_30[0x1f] = '\0';
  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.c",0x8ad);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)(auStackY_c8 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(local_30,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(local_30,"%hu %hhu %hhu %hu %hhu",&local_32,&local_33,&local_34,&local_36,
                       &local_37);
        if (0 < iVar1) {
          *(ushort *)(iVar4 + 0x710) = local_32;
        }
        if (0 < iVar1 + -1) {
          *(uchar *)(iVar4 + 0x718) = local_33;
        }
        if (0 < iVar1 + -2) {
          *(uchar *)(iVar4 + 0x719) = local_34;
        }
        if (0 < iVar1 + -3) {
          *(ushort *)(iVar4 + 0x728) = local_36;
        }
        if (iVar1 + -4 < 1) {
          return param_3;
        }
        *(uchar *)(iVar4 + 0x720) = local_37;
        return param_3;
      }
      pcVar2 = local_30 + (param_3 - uVar3);
    }
    else {
      pcVar2 = local_30;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
  return param_3;
}
