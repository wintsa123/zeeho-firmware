// 功能：实现 rtw_clean_dk_section：清理、释放相关资源或注销对象；调用 block、_rtw_sec_camid_is_used、__local_bh_enable_ip、rtw_get_empty_cam_entry、printk，使用字符串 "%s%sRTW: %s - sec_cam %d,%d swap "，并访问全局量 LAB_0003ecc6，根据条件分支处理。
// 名称：rtw_clean_dk_section
// 地址：0x3eb90
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003ee22) */

void rtw_clean_dk_section(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *local_70;
  uint local_6c;
  int local_64;
  uint local_60;
  uint local_5c;
  ushort local_58;
  undefined1 auStack_56 [6];
  ushort auStack_50 [8];
  ushort local_40;
  undefined1 auStack_3e [6];
  ushort auStack_38 [8];
  ushort auStack_28 [2];

  iVar3 = *(int *)(param_1 + 0x14);
  puVar4 = (ushort *)0x0;
  uVar8 = (uint)&local_70 & 0xffffe000;
  do {
    uVar5 = (uint)puVar4 & 0xff;
    *(int *)(uVar8 + 4) = *(int *)(uVar8 + 4) + 0x200;
    iVar2 = _rtw_sec_camid_is_used(iVar3 + 0x344,uVar5);
    __local_bh_enable_ip(0x3ed7c,0x200);
    if ((iVar2 != 0) && (local_5c = rtw_get_empty_cam_entry(param_1,4), 0 < (int)local_5c)) {
      uVar6 = local_5c & 0xff;
      local_60 = *(uint *)(param_1 + 0x14);
      if (3 < rtw_drv_log_level) {
        local_70 = puVar4;
        local_6c = uVar6;
        printk("%s%sRTW: %s - sec_cam %d,%d swap\n",&_LC2,&_LC2,*(undefined4 *)(param_1 + 0x463c));
      }
      if (uVar6 != uVar5) {
        rtw_mi_update_ap_bmc_camid(param_1,uVar5,uVar6);
        local_64 = local_60 + 0x344;
        *(int *)(uVar8 + 4) = *(int *)(uVar8 + 4) + 0x200;
        iVar2 = _rtw_sec_camid_is_used(local_64,uVar5);
        local_64 = _rtw_sec_camid_is_used(local_64,uVar6);
        if (iVar2 != 0) {
          _rtw_memcpy(&local_58,(int)puVar4 * 0x18 + local_60 + 0x360);
        }
        if (local_64 != 0) {
          _rtw_memcpy(&local_40,uVar6 * 0x18 + local_60 + 0x360);
        }
        __local_bh_enable_ip(0x3edee,0x200);
        if (iVar2 == 0) {
          if (local_64 != 0) {
            rtw_camid_free(param_1,uVar6);
            _clear_cam_entry(param_1,uVar6);
            clear_cam_cache(param_1,uVar6);
LAB_0003ecc6:
            uVar1 = local_40;
            if ((local_40 & 0x200) == 0) {
              local_70 = auStack_38;
              rtw_sec_write_cam_ent(param_1,uVar5,local_40,auStack_3e);
              local_70 = auStack_38;
              write_cam_cache(param_1,uVar5,uVar1,auStack_3e);
            }
            else {
              local_70 = auStack_38;
              rtw_sec_write_cam_ent(param_1,uVar5,local_40,auStack_3e);
              local_70 = auStack_38;
              write_cam_cache(param_1,uVar5,uVar1,auStack_3e);
              uVar6 = uVar5 + 1 & 0xff;
              local_70 = auStack_28;
              rtw_sec_write_cam_ent(param_1,uVar6,uVar1 | 0x20,auStack_3e);
              local_70 = auStack_28;
              write_cam_cache(param_1,uVar6,uVar1 | 0x20,auStack_3e);
              local_6c = 0x10;
              local_70 = auStack_38;
              RTW_BUF_DUMP_SEL(4,0,"key-0: ");
              local_6c = 0x10;
              local_70 = auStack_28;
              RTW_BUF_DUMP_SEL(4,0,"key-1: ");
            }
            rtw_camid_set(param_1,uVar5);
          }
        }
        else {
          rtw_camid_free(param_1,uVar5);
          _clear_cam_entry(param_1,uVar5);
          clear_cam_cache(param_1,uVar5);
          if (local_64 == 0) {
            if (iVar2 == 0) goto LAB_0003ed5c;
          }
          else {
            rtw_camid_free(param_1,uVar6);
            _clear_cam_entry(param_1,uVar6);
            clear_cam_cache(param_1,uVar6);
          }
          uVar7 = (uint)local_58;
          if ((local_58 & 0x200) == 0) {
            local_70 = auStack_50;
            rtw_sec_write_cam_ent(param_1,uVar6,uVar7,auStack_56);
            local_70 = auStack_50;
            write_cam_cache(param_1,uVar6,uVar7,auStack_56);
          }
          else {
            local_70 = auStack_50;
            rtw_sec_write_cam_ent(param_1,uVar6,uVar7,auStack_56);
            local_70 = auStack_50;
            write_cam_cache(param_1,uVar6,uVar7,auStack_56);
            local_60 = local_5c + 1 & 0xff;
            local_5c = uVar7 | 0x20;
            local_70 = &local_40;
            rtw_sec_write_cam_ent(param_1,local_60,local_5c,auStack_56);
            local_70 = &local_40;
            write_cam_cache(param_1,local_60,local_5c,auStack_56);
            local_6c = 0x10;
            local_70 = auStack_50;
            RTW_BUF_DUMP_SEL(4,0,"key-0: ");
            local_6c = 0x10;
            local_70 = &local_40;
            RTW_BUF_DUMP_SEL(4,0,"key-1: ");
          }
          rtw_camid_set(param_1,uVar6);
          if (local_64 != 0) goto LAB_0003ecc6;
        }
      }
    }
LAB_0003ed5c:
    puVar4 = (ushort *)((int)puVar4 + 1);
    if (puVar4 == (ushort *)&DAT_00000004) {
      return;
    }
  } while( true );
}
