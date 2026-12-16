// 功能：实现 phydm_radar_detect_enable：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_radar_detect_disable、FUN_000da33c、odm_set_bb_reg、odm_get_bb_reg，使用字符串 "%s%sRTW: [PHYDM] test, region_domain = %d "，并访问全局量 LAB_000db3ec，根据条件分支处理。
// 名称：phydm_radar_detect_enable
// 地址：0xda884
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_radar_detect_enable(int param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;

  cVar3 = *(char *)(param_1 + 0x1579);
  cVar1 = **(char **)(param_1 + 0x111c);
  cVar2 = **(char **)(param_1 + 0x1118);
  if (((*(uint *)(param_1 + 0x28) & 0x800) == 0) || (rtw_drv_log_level < 4)) {
    if (cVar3 == '\0') goto LAB_000db3ec;
  }
  else {
    printk("%s%sRTW: [PHYDM] test, region_domain = %d\n",&_LC1,&_LC1,cVar3);
    if (cVar3 == '\0') {
      if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] PHYDM_DFS_DOMAIN_UNKNOWN\n",&_LC1,&_LC1);
      }
      goto LAB_000db3ec;
    }
  }
  uVar7 = *(uint *)(param_1 + 0x50);
  if ((uVar7 & 0x46) == 0) {
    if ((uVar7 & 0x20a0) == 0) {
      if ((uVar7 & 0x334c000) == 0) {
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] Unsupported IC type:%d\n",&_LC1,&_LC1);
        }
LAB_000db3ec:
        phydm_radar_detect_disable(param_1);
        return;
      }
      if (*(char *)(param_1 + 0x1580) != '\0') {
        FUN_000da33c(param_1);
        goto LAB_000dad48;
      }
      if (cVar3 == '\x03') {
        odm_set_bb_reg(param_1,0xa40,0xffffffff,0xb25dc0bd);
        if (((*(uint *)(param_1 + 0x50) & 0x2004000) != 0) && (*(char *)(param_1 + 0x15c0) != '\0'))
        {
          odm_set_bb_reg(param_1,0xa6c,1);
        }
        odm_set_bb_reg(param_1,0xa44,0xffffffff,0x3030bea0);
        odm_set_bb_reg(param_1,0xa48,0xffffffff,0x2a521254);
        odm_set_bb_reg(param_1,0xa4c,0xffffffff,0x42533345);
        odm_set_bb_reg(param_1,0xa50,0xffffffff,0x605be0c3);
        odm_set_bb_reg(param_1,0xa54,0xffffffff,0x500009e8);
        odm_set_bb_reg(param_1,0x180c,0xe0000,0);
      }
      else if (cVar3 == '\x02') {
        odm_set_bb_reg(param_1,0xa40,0xffffffff,0xb25dc0bd);
        if (((*(uint *)(param_1 + 0x50) & 0x2004000) != 0) && (*(char *)(param_1 + 0x15c0) != '\0'))
        {
          odm_set_bb_reg(param_1,0xa6c,1);
        }
        odm_set_bb_reg(param_1,0xa44,0xffffffff,0x3030bea0);
        odm_set_bb_reg(param_1,0xa48,0xffffffff,0x2a521254);
        odm_set_bb_reg(param_1,0xa4c,0xffffffff,0x42533345);
        odm_set_bb_reg(param_1,0xa50,0xffffffff,0x605be0c3);
        odm_set_bb_reg(param_1,0xa54,0xffffffff,0x500009e8);
        odm_set_bb_reg(param_1,0x180c,0xe0000,0);
      }
      else {
        if (cVar3 != '\x01') {
          if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] Unsupported dfs_region_domain:%d\n",&_LC1,&_LC1,cVar3);
          }
          goto LAB_000db3ec;
        }
        odm_set_bb_reg(param_1,0xa40,0xffffffff,0xb25dc0bd);
        if (((*(uint *)(param_1 + 0x50) & 0x2004000) != 0) && (*(char *)(param_1 + 0x15c0) != '\0'))
        {
          odm_set_bb_reg(param_1,0xa6c,1);
        }
        odm_set_bb_reg(param_1,0xa44,0xffffffff,0x3030bea0);
        odm_set_bb_reg(param_1,0xa48,0xffffffff,0x2a521254);
        odm_set_bb_reg(param_1,0xa4c,0xffffffff,0x42533345);
        odm_set_bb_reg(param_1,0xa50,0xffffffff,0x605be0c3);
        odm_set_bb_reg(param_1,0xa54,0xffffffff,0x500009e8);
        odm_set_bb_reg(param_1,0x180c,0xe0000,0);
      }
    }
    else {
      odm_set_bb_reg(param_1,0x814,0x3fffffff,0x4cc4d10);
      odm_set_bb_reg(param_1,0x834,0xff,6);
      if ((*(uint *)(param_1 + 0x50) & 0x2080) != 0) {
        if (cVar2 == '\0') {
          odm_set_bb_reg(param_1,0x1984,0x4000000,1);
        }
        else {
          odm_set_bb_reg(param_1,0x1984,0x4000000,0);
        }
      }
      if (*(char *)(param_1 + 0x1580) != '\0') {
        FUN_000da33c(param_1);
        goto LAB_000dad48;
      }
      if (cVar3 == '\x03') {
        odm_set_bb_reg(param_1,0x918,0xffffffff,0x1c16acdf);
        odm_set_bb_reg(param_1,0x924,0xffffffff,0x95a8562);
        odm_set_bb_reg(param_1,0x91c,0xffffffff,0xfc01a24);
        odm_set_bb_reg(param_1,0x920,0xffffffff,0xe0f57204);
      }
      else if (cVar3 == '\x02') {
        odm_set_bb_reg(param_1,0x924,0xffffffff,0x95a8562);
        odm_set_bb_reg(param_1,0x920,0xffffffff,0xe0d67234);
        if ((byte)(cVar1 - 0x34U) < 0xd) {
          odm_set_bb_reg(param_1,0x918,0xffffffff,0x1c16ecdf);
          odm_set_bb_reg(param_1,0x91c,0xffffffff,0xf141a24);
        }
        else {
          odm_set_bb_reg(param_1,0x918,0xffffffff,0x1c166cdf);
          if (cVar2 == '\0') {
            odm_set_bb_reg(param_1,0x91c,0xffffffff,0x64721a24);
          }
          else {
            odm_set_bb_reg(param_1,0x91c,0xffffffff,0x68721a24);
          }
        }
      }
      else {
        if (cVar3 != '\x01') {
          if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] Unsupported dfs_region_domain:%d\n",&_LC1,&_LC1,cVar3);
          }
          goto LAB_000db3ec;
        }
        odm_set_bb_reg(param_1,0x918,0xffffffff,0x1c176cdf);
        odm_set_bb_reg(param_1,0x924,0xffffffff,0x95a8462);
        odm_set_bb_reg(param_1,0x920,0xffffffff,0xe076d231);
        if (cVar2 == '\0') {
          odm_set_bb_reg(param_1,0x91c,0xffffffff,0x64901a24);
        }
        else {
          odm_set_bb_reg(param_1,0x91c,0xffffffff,0x62901a24);
        }
      }
      if ((*(uint *)(param_1 + 0x50) & 0x2080) != 0) {
        iVar6 = odm_get_bb_reg(param_1,0x8d8,0x1c000000);
        if (iVar6 == 0) {
          bVar5 = odm_get_bb_reg(param_1,0x91c,0xf00000);
          uVar7 = bVar5 + 4;
          if (0xf < uVar7) {
            uVar7 = 0xf;
          }
          odm_set_bb_reg(param_1,0x91c,0xf00000,uVar7);
        }
        odm_set_bb_reg(param_1,0x19e4,0x3c0000,0xd);
        odm_set_bb_reg(param_1,0x924,0x70000,0);
      }
      if ((*(uint *)(param_1 + 0x50) & 0x40) != 0) {
        odm_set_bb_reg(param_1,0xb00,0xc0000000,3);
      }
      if ((*(uint *)(param_1 + 0x50) & 0x20a0) != 0) {
        odm_set_bb_reg(param_1,0x19e4,0x1fff,0xc00);
        odm_set_bb_reg(param_1,0x19e4,0x30000,1);
        odm_set_bb_reg(param_1,0x9f8,0xc0000000,3);
        odm_set_bb_reg(param_1,0x9f4,0x80000000,0);
        odm_set_bb_reg(param_1,0x924,0x20000000,0);
        odm_set_bb_reg(param_1,0x19e4,0xe000,2);
        if (cVar3 == '\x02') {
          if ((byte)(cVar1 - 0x34U) < 0xd) {
            odm_set_bb_reg(param_1,0x19e4,0xff000000,2);
            odm_set_bb_reg(param_1,0x19e8,0xffffffff,0x22070403);
            odm_set_bb_reg(param_1,0x19b8,0x7f80,0x2a);
            odm_set_bb_reg(param_1,0x19ec,0xffffffff,0x827b732f);
          }
          else {
            odm_set_bb_reg(param_1,0x19e4,0xff000000,1);
            odm_set_bb_reg(param_1,0x19e8,0xffffffff,0xff4b1a0d);
            odm_set_bb_reg(param_1,0x19b8,0x7f80,4);
            odm_set_bb_reg(param_1,0x19ec,0xffffffff,0x80201008);
          }
        }
        else if (cVar3 == '\x03') {
          odm_set_bb_reg(param_1,0x19e4,0xff000000,1);
          odm_set_bb_reg(param_1,0x19e8,0xffffffff,0x68260d06);
          odm_set_bb_reg(param_1,0x19b8,0x7f80,7);
          odm_set_bb_reg(param_1,0x19ec,0xffffffff,0xc06e2010);
        }
        else if (cVar3 == '\x01') {
          odm_set_bb_reg(param_1,0x19e4,0xff000000,2);
          odm_set_bb_reg(param_1,0x19e8,0xffffffff,0xff4b1a0d);
          odm_set_bb_reg(param_1,0x19b8,0x7f80,4);
          if (cVar2 == '\0') {
            odm_set_bb_reg(param_1,0x19ec,0xffffffff,0x60282010);
          }
          else {
            odm_set_bb_reg(param_1,0x19ec,0xffffffff,0x60282420);
          }
        }
      }
    }
  }
  else {
    odm_set_bb_reg(param_1,0x814,0x3fffffff,0x4cc4d10);
    odm_set_bb_reg(param_1,0x834,0xff,6);
    if (*(char *)(param_1 + 0x1580) != '\0') {
      FUN_000da33c(param_1);
      goto LAB_000dad48;
    }
    if (cVar3 == '\x03') {
      odm_set_bb_reg(param_1,0x918,0xffffffff,0x1c17ecdf);
      odm_set_bb_reg(param_1,0x924,0xffffffff,0x1528500);
      odm_set_bb_reg(param_1,0x91c,0xffffffff,0xfa21a20);
      odm_set_bb_reg(param_1,0x920,0xffffffff,0xe0f69204);
    }
    else if (cVar3 == '\x02') {
      odm_set_bb_reg(param_1,0x924,0xffffffff,0x1528500);
      odm_set_bb_reg(param_1,0x920,0xffffffff,0xe0d67234);
      if ((byte)(cVar1 - 0x34U) < 0xd) {
        odm_set_bb_reg(param_1,0x918,0xffffffff,0x1c16ecdf);
        odm_set_bb_reg(param_1,0x91c,0xffffffff,0xf141a20);
      }
      else {
        odm_set_bb_reg(param_1,0x918,0xffffffff,0x1c16acdf);
        if (cVar2 == '\0') {
          odm_set_bb_reg(param_1,0x91c,0xffffffff,0x64721a20);
        }
        else {
          odm_set_bb_reg(param_1,0x91c,0xffffffff,0x68721a20);
        }
      }
    }
    else {
      if (cVar3 != '\x01') {
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] Unsupported dfs_region_domain:%d\n",&_LC1,&_LC1,cVar3);
        }
        goto LAB_000db3ec;
      }
      odm_set_bb_reg(param_1,0x918,0xffffffff,0x1c16acdf);
      odm_set_bb_reg(param_1,0x924,0xffffffff,0x1528500);
      odm_set_bb_reg(param_1,0x920,0xffffffff,0xe0d67231);
      if (cVar2 == '\0') {
        odm_set_bb_reg(param_1,0x91c,0xffffffff,0x64741a20);
      }
      else {
        odm_set_bb_reg(param_1,0x91c,0xffffffff,0x68741a20);
      }
    }
  }
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    uVar4 = odm_get_bb_reg(param_1,0x91c,0xff);
    *(undefined1 *)(param_1 + 0x169f) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0x918,0x1f00);
    *(undefined1 *)(param_1 + 0x16b1) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0x918,0x30000);
    *(undefined1 *)(param_1 + 0x16b3) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0x920,0xf0000);
    *(undefined1 *)(param_1 + 0x16b4) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0x920,0xf00000);
    *(undefined1 *)(param_1 + 0x16b5) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0x920,0x300);
    *(undefined1 *)(param_1 + 0x16b6) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0x924,0x180);
    *(undefined1 *)(param_1 + 0x16b7) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0x924,0x7000);
    *(undefined1 *)(param_1 + 0x16b8) = uVar4;
  }
  else {
    uVar4 = odm_get_bb_reg(param_1,0xa40,0x7f00);
    *(undefined1 *)(param_1 + 0x169f) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0xa50,0xf0);
    *(undefined1 *)(param_1 + 0x16b1) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0xa48,0xc00000);
    *(undefined1 *)(param_1 + 0x16b3) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0xa50,0xf00000);
    *(undefined1 *)(param_1 + 0x16b4) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0xa4c,0xf0000000);
    *(undefined1 *)(param_1 + 0x16b5) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0xa40,0x30000);
    *(undefined1 *)(param_1 + 0x16b6) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0xa40,0x30000000);
    *(undefined1 *)(param_1 + 0x16b7) = uVar4;
    uVar4 = odm_get_bb_reg(param_1,0xa44,7);
    *(undefined1 *)(param_1 + 0x16b8) = uVar4;
  }
  phydm_dfs_parameter_init(param_1);
LAB_000dad48:
  phydm_radar_detect_reset(param_1);
  if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
    return;
  }
  if (rtw_drv_log_level < 4) {
    return;
  }
  printk("%s%sRTW: [PHYDM] on cch:%u, bw:%u\n",&_LC1,&_LC1,cVar1,cVar2);
  return;
}
