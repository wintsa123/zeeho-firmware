// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035714、FUN_000337a0、x、FUN_00049608、FUN_000494d0，使用字符串 "nl80211: send_mlme - da=%02x:%02x:%02x:%02x:%…"，并访问全局量 LAB_0004e65e，根据条件分支处理。
// 名称：FUN_0004e558
// 地址：0x4e558
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_0004e558(int *param_1,ushort *param_2,uint param_3,int param_4,uint param_5,undefined4 param_6,
            int param_7,uint param_8,undefined4 param_9,undefined4 param_10,int param_11)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint local_58;

  uVar2 = *param_2;
  uVar13 = (uint)uVar2;
  uVar8 = (uint)(byte)param_2[4];
  uVar3 = param_2[2];
  iVar12 = *param_1;
  local_58 = param_8;
  uVar1 = *(undefined1 *)((int)param_2 + 5);
  uVar14 = (uint)(param_11 == 0);
  uVar9 = (uint)(byte)param_2[3];
  uVar10 = (uint)*(byte *)((int)param_2 + 7);
  uVar7 = (uint)*(byte *)((int)param_2 + 9);
  uVar4 = FUN_00035714(uVar13);
  uVar11 = *(undefined4 *)(iVar12 + 0x224);
  iVar17 = param_4;
  uVar18 = param_5;
  iVar19 = param_7;
  uVar20 = param_8;
  iVar21 = param_11;
  uVar22 = uVar13;
  FUN_000337a0(2,
               "nl80211: send_mlme - da=%02x:%02x:%02x:%02x:%02x:%02x noack=%d freq=%u no_cck=%d offchanok=%d wait_time=%u no_encrypt=%d fc=0x%x (%s) nlmode=%d"
               ,(char)uVar3,uVar1,uVar9,uVar10,uVar8,uVar7,param_4,param_5,param_6,param_7,param_8,
               param_11,uVar13,uVar4,uVar11);
  uVar16 = FUN_00049608(*(undefined4 *)(iVar12 + 0x224));
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iVar6 = (int)uVar16;
  if ((((iVar6 != 0) || (iVar5 == 10)) && ((uVar2 & 0xc) == 0)) && ((uVar13 & 0xff) >> 4 == 5)) {
    if (param_5 == 0) {
      FUN_000337a0(2,"nl80211: Use last_mgmt_freq=%d",*(undefined4 *)(iVar12 + 0x310),5,uVar9,uVar10
                   ,uVar8,uVar7,iVar17,uVar18,param_6,iVar19,uVar20,iVar21,uVar22,uVar4,uVar11);
      local_58 = param_5;
      param_5 = *(uint *)(iVar12 + 0x310);
    }
    else {
      local_58 = (uVar13 & 0xf) >> 2;
    }
    goto LAB_0004e65e;
  }
  if (((int)((uint)*(byte *)(iVar12 + 0x23c) << 0x1c) < 0) &&
     (iVar5 = FUN_000494d0(iVar5), iVar6 = extraout_r2, iVar5 != 0)) {
    if (param_5 == 0) {
      FUN_000337a0(2,"nl80211: Use bss->freq=%d",param_1[0x11]);
      param_5 = param_1[0x11];
    }
    if (param_1[0x11] == param_5) {
      param_8 = 0;
    }
    local_58 = param_8;
    goto LAB_0004e65e;
  }
  uVar15 = (uVar13 & 0xf) >> 2;
  if (((uVar2 & 0xc) == 0) && ((uVar13 & 0xff) >> 4 == 0xb)) {
    if (param_2[0xc] == 1) {
      if (param_2[0xd] != 3) {
        uVar14 = 0;
      }
    }
    else {
      uVar14 = uVar15;
    }
    if (iVar6 != 0) {
      if (((param_5 == 0) && ((*(uint *)(iVar12 + 0x90) & 0x2000000) != 0)) &&
         ((*(uint *)(iVar12 + 0x90) & 0x20) == 0)) {
        param_5 = FUN_0004e49c(iVar12);
        FUN_000337a0(2,"nl80211: send_mlme - Use assoc_freq=%u for external auth",param_5);
      }
      if (((0x19 < param_3) && (param_2[0xc] == 7)) && (param_7 == 0)) {
        FUN_000337a0(2,"nl80211: send_mlme: allow off channel for PASN",
                     *(undefined1 *)((int)param_2 + 0x19),7,uVar9,uVar10,uVar8,uVar7,iVar17,uVar18,
                     param_6,iVar19,uVar20,iVar21,uVar22,uVar4,uVar11);
      }
    }
  }
  iVar6 = FUN_00049608(*(undefined4 *)(iVar12 + 0x224));
  if (((iVar6 != 0) && (uVar15 == 0)) && ((uVar13 & 0xff) >> 4 == 0xc)) {
    FUN_000337a0(2,"nl80211: send_mlme: allow Deauthentication frame for PASN");
    goto LAB_0004e65e;
  }
  if (param_5 == 0) {
    if (extraout_r2_00 == 1) {
      param_5 = FUN_0004e49c(iVar12);
      FUN_000337a0(2,"nl80211: send_mlme - Use assoc_freq=%u for IBSS",param_5);
      if (param_5 != 0) goto LAB_0004e760;
    }
    FUN_000337a0(2,"nl80211: send_mlme - Use bss->freq=%u",param_1[0x11]);
    param_5 = param_1[0x11];
  }
LAB_0004e760:
  if (((int)((uint)*(byte *)(iVar12 + 0x23d) << 0x1f) < 0) &&
     (iVar6 = FUN_000494d0(*(undefined4 *)(iVar12 + 0x224)), iVar6 != 0)) {
    FUN_000337a0(2,"nl80211: send_frame(freq=%u bss->freq=%u) -> send_monitor",param_5,param_1[0x11]
                );
    uVar4 = FUN_00056558(iVar12,param_2,param_3,uVar14);
    return uVar4;
  }
  if (uVar15 == 0 && param_4 == 0) {
  }
LAB_0004e65e:
  if (((param_11 == 0) || (uVar14 != 0)) || ((int)((uint)*(byte *)(iVar12 + 0x23d) << 0x1f) < 0)) {
    FUN_000337a0(2,"nl80211: send_mlme -> send_frame_cmd");
    uVar4 = FUN_0004adac(param_1,param_5,local_58,param_2);
    return uVar4;
  }
  FUN_000337a0(2,"nl80211: Request to send an unencrypted frame - use a monitor interface for this")
  ;
  iVar6 = FUN_00056328(iVar12);
  if (iVar6 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = FUN_00056558(iVar12,param_2,param_3,0,param_4);
    FUN_000562c4(iVar12);
  }
  return uVar4;
}
