// 功能：实现 dpk_track_8733b：处理相关业务逻辑；调用 printk、_dpk_thermal_read_8733b、__aeabi_uidiv、d、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] [DPK_track] ================[CH…"，并访问全局量 LAB_0010b2b4，根据条件分支处理。
// 名称：dpk_track_8733b
// 地址：0x10b046
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dpk_track_8733b(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar6;
  byte *pbVar5;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  uint *puVar13;
  int iVar14;
  char local_32 [2];
  undefined4 local_30 [3];

  local_30[0] = 0x1ff000;
  local_30[1] = 0x3fe00000;
  local_32[0] = '\0';
  local_32[1] = '\0';
  if ((*(char *)(param_1 + 0x5dcd) != '\0') && (*(char *)(param_1 + 0x5dcc) != '\0')) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x40) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK_track] ================[CH %d]================\n",&_LC11,&_LC11,
             *(undefined1 *)(param_1 + 0x5df4));
    }
    if (*(char *)(param_1 + 0x5dcf) == '\0') {
      uVar8 = _dpk_thermal_read_8733b(param_1,0);
      if (((*(uint *)(param_1 + 0x27c8) & 0x40) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [DPK_track] thermal now = %d\n",&_LC11,&_LC11,uVar8);
      }
      bVar1 = *(byte *)(param_1 + 0x5de8);
      *(char *)(param_1 + (uint)bVar1 + 0x5dd6) = (char)uVar8;
      uVar4 = bVar1 + 1;
      if ((uVar4 & 0xff) == 4) {
        *(undefined1 *)(param_1 + 0x5de8) = 0;
      }
      else {
        *(char *)(param_1 + 0x5de8) = (char)uVar4;
      }
      iVar10 = 0;
      cVar3 = '\0';
      pbVar6 = (byte *)(param_1 + 0x5dd6);
      do {
        pbVar5 = pbVar6 + 1;
        if (*pbVar6 != 0) {
          iVar10 = iVar10 + (uint)*pbVar6;
          cVar3 = cVar3 + '\x01';
        }
        pbVar6 = pbVar5;
      } while (pbVar5 != (byte *)(param_1 + 0x5dda));
      if (cVar3 != '\0') {
        bVar1 = __aeabi_uidiv(iVar10);
        uVar8 = (uint)bVar1;
        if (((*(uint *)(param_1 + 0x27c8) & 0x40) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [DPK_track] thermal avg = %d (DPK @ %d)\n",&_LC11,&_LC11,uVar8,
                 *(undefined1 *)(param_1 + 0x5dd4));
        }
      }
      cVar3 = *(char *)(param_1 + 0x5dd4) - (char)uVar8;
      local_32[0] = cVar3;
      if (*(char *)(param_1 + 0x5df5) == '\0') {
        local_32[1] = *(char *)(param_1 + 0x5dd5) - (char)uVar8;
      }
    }
    pcVar12 = local_32;
    pcVar9 = (char *)(param_1 + 0x5dd4);
    iVar10 = 0;
    iVar11 = param_1 + 0x5dcc;
    puVar13 = (uint *)(param_1 + 0x27c8);
    do {
      if (*(char *)(param_1 + 0x5dcf) == '\0') {
        pcVar9[0x3c] = *pcVar9 - pcVar9[0x3a];
      }
      else {
        pcVar9[0x3c] = pcVar9[0x3a] - *pcVar9;
      }
      if ((*puVar13 & 0x40) == 0) {
        iVar7 = (int)(char)(*pcVar12 - pcVar9[0x3c]);
LAB_0010b2b4:
        if (*(char *)(iVar11 + iVar10 + 0x46) != iVar7) {
LAB_0010b30c:
          *(char *)(iVar11 + iVar10 + 0x46) = (char)iVar7;
          uVar8 = iVar7 + (uint)*(ushort *)(iVar11 + iVar10 * 2 + 0x52) & 0x1ff;
          odm_set_bb_reg(param_1,0x1bd8,local_30[iVar10],uVar8);
          if (((*puVar13 & 0x40) != 0) && (3 < rtw_drv_log_level)) {
            uVar2 = odm_get_bb_reg(param_1,0x1bd8,0xffffffff);
            printk("%s%sRTW: [RF] [DPK_track] S%d new pwsf is 0x%x, 0x1bd8=0x%x\n",&_LC11,&_LC11,
                   iVar10,uVar8,uVar2);
          }
        }
      }
      else if (rtw_drv_log_level < 4) {
        iVar7 = (int)(char)(*pcVar12 - pcVar9[0x3c]);
LAB_0010b300:
        if (*(char *)(iVar11 + iVar10 + 0x46) != iVar7) goto LAB_0010b30c;
      }
      else {
        printk("%s%sRTW: [RF] [DPK_track] S%d thermal delta of DPK = %d (%d - %d)\n",&_LC11,&_LC11,
               iVar10,pcVar9[0x3c],*pcVar9,pcVar9[0x3a]);
        uVar8 = (uint)(byte)pcVar9[0x3c];
        iVar7 = (int)(char)(*pcVar12 - pcVar9[0x3c]);
        if ((*puVar13 & 0x40) == 0) goto LAB_0010b2b4;
        if (rtw_drv_log_level < 4) goto LAB_0010b300;
        iVar14 = iVar7;
        printk("%s%sRTW: [RF] [DPK_track] S%d thermal_diff= %d, cal_diff= %d, offset= %d\n",&_LC11,
               &_LC11,iVar10,(int)*pcVar12,uVar8,iVar7);
        if (*(char *)(iVar11 + iVar10 + 0x46) != iVar7) goto LAB_0010b30c;
        if (((*puVar13 & 0x40) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [DPK_track] S%d pwsf unchanged (0x%x)\n",&_LC11,&_LC11,iVar10,
                 iVar7 + (uint)*(ushort *)(iVar11 + iVar10 * 2 + 0x52),uVar8,iVar14);
        }
      }
      iVar10 = iVar10 + 1;
      pcVar12 = pcVar12 + 1;
      pcVar9 = pcVar9 + 1;
    } while (iVar10 != 2);
  }
  return;
}
