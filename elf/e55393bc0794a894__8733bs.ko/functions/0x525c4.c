// 功能：实现 rtw_sta_flush：复制、移动或整理数据；调用 printk、s、rtw_end_of_queue_search、rtw_stainfo_offset、warn_slowpath_null，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，包含循环遍历。
// 名称：rtw_sta_flush
// 地址：0x525c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_sta_flush(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar8;
  undefined1 *puVar7;
  undefined4 local_68 [3];
  char *local_5c;
  undefined1 auStack_54 [6];
  undefined1 auStack_4e [32];
  undefined4 local_2e;
  undefined2 local_2a;

  local_2e = 0xffffffff;
  local_2a = 0xffff;
  if ((*(uint *)(param_1 + 0x18) & 0x210) != 0) {
    if (3 < rtw_drv_log_level) {
      local_68[0] = *(undefined4 *)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s)\n",&_LC2,&_LC2,"rtw_sta_flush");
    }
    *(int *)(((uint)local_68 & 0xffffe000) + 4) =
         *(int *)(((uint)local_68 & 0xffffe000) + 4) + 0x200;
    uVar5 = 0;
    local_5c = "../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c";
    piVar4 = *(int **)(param_1 + 0x1490);
    while (iVar1 = rtw_end_of_queue_search(param_1 + 0x1490,piVar4), iVar1 == 0) {
      piVar6 = (int *)*piVar4;
      piVar3 = (int *)piVar4[1];
      piVar6[1] = (int)piVar3;
      *piVar3 = (int)piVar6;
      *piVar4 = (int)piVar4;
      piVar4[1] = (int)piVar4;
      *(char *)(param_1 + 0x14a0) = *(char *)(param_1 + 0x14a0) + -1;
      uVar2 = rtw_stainfo_offset(param_1 + 0x1360,piVar4 + -0x2ed);
      if (uVar2 < 0x20) {
        auStack_4e[uVar5] = (char)uVar2;
        uVar5 = uVar5 + 1 & 0xff;
      }
      else {
        warn_slowpath_null(local_5c,0x10aa);
      }
      piVar4 = piVar6;
    }
    __local_bh_enable_ip(0x52694,0x200);
    if (uVar5 != 0) {
      puVar8 = auStack_4e;
      do {
        puVar7 = puVar8 + 1;
        iVar1 = rtw_get_stainfo_by_offset(param_1 + 0x1360,*puVar8);
        _rtw_memcpy(auStack_54,iVar1 + 0x21,6);
        local_68[0] = param_2;
        ap_free_sta(param_1,iVar1,1,3);
        puVar8 = puVar7;
      } while (puVar7 != auStack_4e + uVar5);
    }
    if (((*(uint *)(param_1 + 0x18) & 1) != 0) && ((*(uint *)(param_1 + 0x18) & 0x200) == 0)) {
      issue_deauth(param_1,&local_2e,3);
    }
    associated_clients_update(param_1,1,0x3f);
  }
  return 0;
}
