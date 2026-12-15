// 功能：实现 rtw_ap_update_bss_chbw：设置、写入或发送数据；调用 rtw_get_ie、change_band_update_ie，操作全局量 LAB_00052c9a、LAB_00052c6a，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ap_update_bss_chbw
// 地址：0x52b94
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_update_bss_chbw(int param_1,int param_2,uint param_3,int param_4,char param_5)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int local_28;
  int local_24;

  uVar5 = *(uint *)(param_2 + 0x68) & 0xff;
  if ((uVar5 < 0x24 || 0xe < param_3) && (0xe < uVar5 || param_3 < 0x24)) {
    iVar3 = rtw_get_ie(param_2 + 0x98,3,&local_24,*(int *)(param_2 + 0x88) + -0xc);
    if (iVar3 == 0) {
      *(uint *)(param_2 + 0x68) = param_3;
    }
    else if (local_24 < 1) {
      *(uint *)(param_2 + 0x68) = param_3;
    }
    else {
      bVar2 = false;
LAB_00052c9a:
      *(char *)(iVar3 + 2) = (char)param_3;
      *(uint *)(param_2 + 0x68) = param_3;
      if (bVar2) goto LAB_00052c6a;
    }
  }
  else {
    iVar3 = rtw_get_ie(param_2 + 0x98,3,&local_24,*(int *)(param_2 + 0x88) + -0xc);
    if (iVar3 == 0) {
      *(uint *)(param_2 + 0x68) = param_3;
    }
    else {
      if (0 < local_24) {
        bVar2 = true;
        goto LAB_00052c9a;
      }
      *(uint *)(param_2 + 0x68) = param_3;
    }
LAB_00052c6a:
    change_band_update_ie(param_1,param_2,param_3);
  }
  iVar3 = rtw_get_ie(param_2 + 0x98,0x2d,&local_28,*(int *)(param_2 + 0x88) + -0xc);
  iVar4 = rtw_get_ie(param_2 + 0x98,0x3d,&local_24,*(int *)(param_2 + 0x88) + -0xc);
  if ((iVar3 == 0) || (local_28 == 0)) goto LAB_00052c0e;
  if (param_4 == 0) {
    bVar6 = *(byte *)(iVar3 + 2) & 0xfd;
LAB_00052bfc:
    bVar6 = bVar6 & 0xbf;
  }
  else {
    bVar1 = *(byte *)(iVar3 + 2);
    bVar6 = bVar1 | 2;
    *(byte *)(iVar3 + 2) = bVar6;
    if (*(char *)(param_1 + 0x58b) == '\0') goto LAB_00052bfc;
    bVar6 = bVar1 | 0x42;
  }
  *(byte *)(iVar3 + 2) = bVar6;
  if (*(char *)(param_1 + 0x58a) == '\0') {
    *(byte *)(iVar3 + 2) = bVar6 & 0xdf;
  }
  else {
    *(byte *)(iVar3 + 2) = bVar6 | 0x20;
  }
LAB_00052c0e:
  if ((iVar4 != 0) && (local_24 != 0)) {
    *(char *)(iVar4 + 2) = (char)param_3;
    if (param_5 == '\x01') {
      *(byte *)(iVar4 + 3) = *(byte *)(iVar4 + 3) & 0xfc | 1;
    }
    else if (param_5 == '\x02') {
      *(byte *)(iVar4 + 3) = *(byte *)(iVar4 + 3) | 3;
    }
    else {
      *(byte *)(iVar4 + 3) = *(byte *)(iVar4 + 3) & 0xfc;
    }
    if (param_4 == 0) {
      *(byte *)(iVar4 + 3) = *(byte *)(iVar4 + 3) & 0xfb;
    }
    else {
      *(byte *)(iVar4 + 3) = *(byte *)(iVar4 + 3) | 4;
    }
  }
  return;
}
