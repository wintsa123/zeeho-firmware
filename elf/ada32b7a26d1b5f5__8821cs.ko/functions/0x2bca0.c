// 功能：实现 rtw_txpwr_init_regd：初始化、分配或创建对象并建立所需关联；调用 mutex_lock_interruptible、printk、_rtw_regd_exc_search、strcmp、_rtw_txpwr_lmt_get_by_name，使用字符串 "%s%sRTW: there is no any txpwr_regd "，并访问全局量 LAB_0002bcce，根据条件分支处理。
// 名称：rtw_txpwr_init_regd
// 地址：0x2bca0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_txpwr_init_regd(int param_1)

{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined *puVar14;
  char *__s1;
  byte local_46 [2];
  undefined *local_44 [2];
  undefined1 auStack_3b [23];

  mutex_lock_interruptible(param_1 + 0x424);
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  if (*(char *)(param_1 + 0x444) == '\0') {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: there is no any txpwr_regd\n",&_LC1,&_LC1);
    }
    goto LAB_0002bcce;
  }
  iVar4 = _rtw_regd_exc_search(param_1,param_1 + 0xc,*(undefined1 *)(param_1 + 0xe));
  if (iVar4 != 0) {
    sVar2 = *(short *)(iVar4 + 8);
    __s1 = (char *)(iVar4 + 0xb);
    puVar14 = &DAT_00145708;
    iVar5 = strcmp(__s1,"NONE");
    if (iVar5 == 0) {
LAB_0002bd36:
      if (rtw_drv_log_level != 0) goto LAB_0002bd68;
    }
    else {
      puVar14 = &DAT_00145758;
      iVar5 = strcmp(__s1,"WW");
      if (iVar5 == 0) goto LAB_0002bd36;
      iVar5 = _rtw_txpwr_lmt_get_by_name(param_1,__s1);
      if (iVar5 != 0) {
        puVar14 = (undefined *)(iVar5 + 0xaf8);
        goto LAB_0002bd36;
      }
      puVar14 = (undefined *)0x0;
      if (rtw_drv_log_level == 0) goto LAB_0002bfaa;
LAB_0002bd68:
      if (sVar2 == 0) {
        uVar10 = 0x2d;
        uVar3 = 0x2d;
      }
      else {
        uVar10 = *(undefined1 *)(iVar4 + 8);
        uVar3 = *(undefined1 *)(iVar4 + 9);
      }
      pcVar8 = "";
      if (puVar14 == (undefined *)0x0) {
        pcVar8 = " unknown";
      }
      printk("%s%sRTW: exception mapping country:%c%c domain:0x%02x to%s txpwr_lmt:%s\n",&_LC1,&_LC1
             ,uVar10,uVar3,*(undefined1 *)(iVar4 + 10),pcVar8,__s1);
    }
    if (puVar14 != (undefined *)0x0) {
      *(undefined **)(param_1 + 0x448) = puVar14;
      *(undefined **)(param_1 + 0x44c) = puVar14;
      goto LAB_0002bcce;
    }
  }
LAB_0002bfaa:
  local_46[0] = 0;
  local_44[0] = (undefined *)0x0;
  local_46[1] = 0;
  local_44[1] = (undefined *)0x0;
  bVar1 = *(byte *)(param_1 + 0x11);
  if (bVar1 == 0xe) {
    uVar12 = rtw_chplan_get_default_regd_2g(*(undefined1 *)(param_1 + 0xe));
    if (uVar12 < 0xb) {
      iVar4 = rtw_chplan_get_default_regd_2g(*(undefined1 *)(param_1 + 0xe));
      local_46[0] = _rtw_regd_to_txpwr_lmt[iVar4 * 4];
    }
    else {
      local_46[0] = 0xd;
    }
    uVar12 = rtw_chplan_get_default_regd_5g(*(undefined1 *)(param_1 + 0xe));
    if (uVar12 < 0xb) {
      iVar4 = rtw_chplan_get_default_regd_5g(*(undefined1 *)(param_1 + 0xe));
      local_46[1] = _rtw_regd_to_txpwr_lmt[iVar4 * 4];
    }
    else {
      local_46[1] = 0xd;
    }
    bVar7 = false;
  }
  else {
    local_46[0] = bVar1;
    local_46[1] = bVar1;
    bVar7 = true;
  }
  uVar12 = (uint)local_46[0];
  if (uVar12 < 0xe) {
    local_44[0] = (&_txpwr_lmt_str)[uVar12];
  }
  else {
    local_44[0] = (undefined *)0x0;
  }
  if ((uVar12 == 0 || (uVar12 - 0xd & 0xff) < 2) ||
     (iVar4 = _rtw_txpwr_lmt_get_by_name(param_1), iVar4 != 0)) {
    uVar12 = 2;
  }
  else {
    uVar12 = 3;
  }
  uVar13 = (uint)local_46[1];
  if (uVar13 < 0xe) {
    local_44[1] = (&_txpwr_lmt_str)[uVar13];
  }
  else {
    local_44[1] = (undefined *)0x0;
  }
  if ((uVar13 == 0 || (uVar13 - 0xd & 0xff) < 2) ||
     (iVar4 = _rtw_txpwr_lmt_get_by_name(param_1), iVar4 != 0)) {
    uVar12 = uVar12 & 0xfd;
  }
  if (bVar7) {
    if (rtw_drv_log_level != 0) {
      uVar10 = *(undefined1 *)(param_1 + 0xc);
      uVar3 = *(undefined1 *)(param_1 + 0xd);
      uVar6 = rtw_get_txpwr_lmt_names_str(auStack_3b,local_44,uVar12);
      printk("%s%sRTW: default mapping country:%c%c to txpwr_lmt:%s\n",&_LC1,&_LC1,uVar10,uVar3,
             uVar6);
    }
  }
  else if (rtw_drv_log_level != 0) {
    uVar6 = rtw_get_txpwr_lmt_names_str(auStack_3b,local_44,uVar12);
    printk("%s%sRTW: default mapping domain to txpwr_lmt:%s\n",&_LC1,&_LC1,uVar6);
  }
  if (uVar12 != 0) {
    uVar13 = 0;
    bVar7 = false;
    do {
      if ((uVar12 >> (uVar13 & 0xff) & 1) != 0) {
        uVar9 = (uint)local_46[uVar13];
        if (uVar9 < 0xf) {
          uVar11 = *(uint *)(_txpwr_lmt_alternate + uVar9 * 4);
          if (uVar11 != uVar9) goto LAB_0002be9c;
        }
        else {
          uVar11 = 0xd;
          if (uVar9 != 0xd) {
LAB_0002be9c:
            local_46[uVar13] = (byte)uVar11;
            if ((uVar11 & 0xff) < 0xe) {
              puVar14 = (&_txpwr_lmt_str)[uVar11 & 0xff];
            }
            else {
              puVar14 = (undefined *)0x0;
            }
            local_44[uVar13] = puVar14;
            iVar4 = _rtw_txpwr_lmt_get_by_name(param_1);
            bVar7 = true;
            if (iVar4 != 0) {
              uVar12 = uVar12 & ~(1 << (uVar13 & 0xff));
              bVar7 = true;
            }
          }
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != 2);
    if (bVar7) {
      if (rtw_drv_log_level != 0) {
        uVar6 = rtw_get_txpwr_lmt_names_str(auStack_3b,local_44,uVar12);
        printk("%s%sRTW: alternate applied txpwr_lmt:%s\n",&_LC1,&_LC1,uVar6);
      }
      if (uVar12 == 0) goto LAB_0002bf40;
    }
    if ((uVar12 & 1) != 0) {
      local_44[0] = &DAT_00145758;
      uVar12 = uVar12 & 0xfe;
    }
    if ((uVar12 & 2) != 0) {
      local_44[1] = &DAT_00145758;
      uVar12 = uVar12 & 0xfd;
    }
    if (rtw_drv_log_level != 0) {
      uVar6 = rtw_get_txpwr_lmt_names_str(auStack_3b,local_44,uVar12);
      printk("%s%sRTW: world wide applied txpwr_lmt:%s\n",&_LC1,&_LC1,uVar6);
    }
  }
LAB_0002bf40:
  *(undefined **)(param_1 + 0x448) = local_44[0];
  *(undefined **)(param_1 + 0x44c) = local_44[1];
LAB_0002bcce:
  mutex_unlock(param_1 + 0x424);
  return;
}
