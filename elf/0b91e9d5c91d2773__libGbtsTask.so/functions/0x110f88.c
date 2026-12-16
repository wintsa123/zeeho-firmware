// 功能：处理 AvrcpMusicInfo。
// 名称：handleAvrcpMusicInfo
// 地址：0x110f88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpMusicInfo
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined2 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int local_4a8;
  undefined1 auStack_464 [2];
  ushort local_462 [2];
  undefined1 auStack_45e [2];
  undefined1 auStack_45c [2];
  undefined2 local_45a;
  undefined4 local_458;
  undefined4 *local_454;
  int local_450;
  undefined1 auStack_44c [4];
  undefined1 auStack_448 [255];
  undefined1 auStack_349 [255];
  char local_24a [255];
  undefined1 auStack_14b [259];
  ulong local_48;
  ulong local_44;
  ulong local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  memset(auStack_448,0,0x40c);
  iVar6 = avrcpInstData;
  local_462[1] = 0;
  iVar1 = getIndexFromAvrcpConnId(avrcpInstData,param_2);
  if (iVar1 == 3) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleAvrcpMusicInfo");
    }
  }
  else {
    *(char *)(iVar6 + 0xc) = (char)iVar1;
    *(undefined1 *)(iVar1 * 0xac + iVar6 + 0xc0) = 0;
    if (param_3 != 0) {
      local_4a8 = 0;
      do {
        iVar2 = CsrBtAvrcpCtLibGfiMediaAttributeGet
                          (0xdead,local_462 + 1,param_5,param_4,&local_458,auStack_464,local_462,
                           &local_454);
        if (iVar2 == 0) {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_002fd634,"id3 attrib err attr_count=%d",local_4a8);
          }
LAB_001114f8:
          if (local_4a8 == 0) goto LAB_001112a0;
          break;
        }
        switch(local_458) {
        case 1:
          sVar4 = (size_t)local_462[0];
          if (0xfd < sVar4) {
            sVar4 = 0xfe;
          }
          memcpy(auStack_448,local_454,sVar4);
          iVar2 = getsubstringlen(auStack_448,0xfe);
          auStack_448[iVar2] = 0;
          break;
        case 2:
          sVar4 = (size_t)local_462[0];
          if (0xfd < sVar4) {
            sVar4 = 0xfe;
          }
          pvVar5 = memcpy(auStack_349,local_454,sVar4);
          iVar2 = getsubstringlen(pvVar5,0xfe);
          auStack_349[iVar2] = 0;
          break;
        case 3:
          sVar4 = (size_t)local_462[0];
          if (0xfd < sVar4) {
            sVar4 = 0xfe;
          }
          memcpy(local_24a,local_454,sVar4);
          iVar2 = getsubstringlen(local_24a,0xfe);
          local_24a[iVar2] = '\0';
          break;
        case 4:
          local_3c = 0;
          local_38 = 0;
          pcVar8 = (char *)&local_3c;
          local_34 = 0;
          local_30 = 0;
          if (local_462[0] < 0xc) {
            pcVar8 = memcpy(pcVar8,local_454,(uint)local_462[0]);
          }
          else {
            local_3c = *local_454;
            local_38 = local_454[1];
            local_34 = local_454[2];
          }
          local_48 = strtoul(pcVar8,(char **)0x0,10);
          break;
        case 5:
          local_3c = 0;
          local_38 = 0;
          pcVar8 = (char *)&local_3c;
          local_34 = 0;
          local_30 = 0;
          if (local_462[0] < 0xc) {
            pcVar8 = memcpy(pcVar8,local_454,(uint)local_462[0]);
          }
          else {
            local_3c = *local_454;
            local_38 = local_454[1];
            local_34 = local_454[2];
          }
          local_44 = strtoul(pcVar8,(char **)0x0,10);
          break;
        case 6:
          sVar4 = (size_t)local_462[0];
          if (0xfd < sVar4) {
            sVar4 = 0xfe;
          }
          memcpy(auStack_14b,local_454,sVar4);
          break;
        case 7:
          local_3c = 0;
          local_38 = 0;
          pcVar8 = (char *)&local_3c;
          local_34 = 0;
          local_30 = 0;
          if (local_462[0] < 0xc) {
            pcVar8 = memcpy(pcVar8,local_454,(uint)local_462[0]);
          }
          else {
            local_3c = *local_454;
            local_38 = local_454[1];
            local_34 = local_454[2];
          }
          local_40 = strtoul(pcVar8,(char **)0x0,10);
          if (0 < (int)local_40) {
            DAT_0047b0d0 = local_40;
          }
          break;
        case 8:
          if (local_462[0] == 0) {
            sVar4 = strlen(local_24a);
            iVar2 = memcmp(g_album,local_24a,sVar4);
            if ((iVar2 == 0) && (g_album[0] != '\0')) {
              if (local_24a[0] != '\0') break;
LAB_001113f8:
              memset(g_album,0,0xff);
            }
            else if (local_24a[0] == '\0') goto LAB_001113f8;
            ap_send_avrcp_coerart_fail(iVar6 + (iVar1 + 0x52) * 8);
            iVar2 = iVar1 * 0xac + iVar6;
            *(undefined1 *)(iVar2 + 0x34) = 0;
            *(undefined1 *)(iVar2 + 0x35) = 0;
            *(undefined1 *)(iVar2 + 0x36) = 0;
            *(undefined1 *)(iVar2 + 0x37) = 0;
            *(undefined1 *)(iVar2 + 0x38) = 0;
            *(undefined1 *)(iVar2 + 0x39) = 0;
            *(undefined1 *)(iVar2 + 0x3a) = 0;
            *(undefined1 *)(iVar2 + 0x3b) = 0;
          }
          sVar4 = strlen(local_24a);
          iVar2 = memcmp(g_album,local_24a,sVar4);
          if ((((iVar2 == 0) && (g_album[0] != '\0')) && (local_24a[0] != '\0')) &&
             (g_imagehandle[0] != '\0')) {
            DAT_0047b0dc = DAT_0047b0dc + 1;
            if (DAT_0047b0dc < 2) {
              uVar7 = (uint)local_462[0];
              pcVar8 = (char *)(iVar1 * 0xac + iVar6 + 0x34);
              iVar2 = memcmp(local_454,pcVar8,uVar7);
              if ((iVar2 == 0) && (sVar4 = strlen(pcVar8), uVar7 != sVar4)) goto LAB_001110f8;
            }
          }
          else {
            uVar7 = (uint)local_462[0];
            pcVar8 = (char *)(iVar1 * 0xac + iVar6 + 0x34);
            DAT_0047b0dc = 0;
            sVar4 = strlen(pcVar8);
            if ((uVar7 != sVar4) || (iVar2 = memcmp(local_454,pcVar8,uVar7), iVar2 != 0)) {
LAB_001110f8:
              DAT_0047b0e0 = get_time_s();
              snprintf(pcVar8,8,"%.*s",(uint)local_462[0],local_454);
              memset(g_album,0,0xff);
              g_imagehandle[0] = '\0';
              g_imagehandle[1] = 0;
              g_imagehandle[2] = 0;
              g_imagehandle[3] = 0;
              g_imagehandle[4] = 0;
              g_imagehandle[5] = 0;
              g_imagehandle[6] = 0;
              g_imagehandle[7] = 0;
              g_imagehandle[8] = 0;
              g_imagehandle[9] = 0;
              sVar4 = strlen(local_24a);
              memcpy(g_album,local_24a,sVar4);
              memcpy(g_imagehandle,pcVar8,(uint)local_462[0]);
              FUN_0010bbf8(iVar1,0x5dc);
            }
          }
        }
        iVar2 = 0;
        local_45a = 0;
        do {
          iVar3 = CsrBtAvrcpCtLibGfiMediaAttributeGet
                            (0xdead,&local_45a,param_5,param_4,&local_450,auStack_45e,auStack_45c,
                             auStack_44c);
          if (iVar3 == 0) break;
          if (local_450 == 8) goto LAB_00111284;
          iVar2 = iVar2 + 1;
        } while (iVar2 != param_3);
        sVar4 = strlen(local_24a);
        iVar2 = memcmp(g_album,local_24a,sVar4);
        if (((iVar2 == 0) && (g_album[0] != '\0')) && (g_imagehandle[0] != '\0')) goto LAB_001114f8;
        DAT_0047b0d8 = 0;
        memset(g_album,0,0xff);
        g_imagehandle[0] = '\0';
        g_imagehandle[1] = 0;
        g_imagehandle[2] = 0;
        g_imagehandle[3] = 0;
        g_imagehandle[4] = 0;
        g_imagehandle[5] = 0;
        g_imagehandle[6] = 0;
        g_imagehandle[7] = 0;
        g_imagehandle[8] = 0;
        g_imagehandle[9] = 0;
        ap_send_avrcp_coerart_fail(iVar6 + (iVar1 + 0x52) * 8);
LAB_00111284:
        local_4a8 = local_4a8 + 1;
      } while (local_4a8 != param_3);
      ap_send_music_info(iVar6 + (iVar1 + 0x52) * 8,auStack_448);
    }
  }
LAB_001112a0:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
