// 功能：实现 phydm_get_rate_id：查询、读取或获取所需数据；调用 printk、phydm_get_tx_stream_num，使用字符串 "%s%sRTW: [PHYDM] [Warning] %s: invalid STA "，并访问全局量 LAB_000d6f58，根据条件分支处理。
// 名称：phydm_get_rate_id
// 地址：0xd6eb4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phydm_get_rate_id(int param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;

  puVar2 = *(ushort **)(param_1 + (param_2 + 0x4b0) * 4);
  if ((puVar2 == (ushort *)0x0) || ((*puVar2 & 1) == 0)) {
    if ((*(uint *)(param_1 + 0x28) & 0x200) == 0) {
      return 0;
    }
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    printk("%s%sRTW: [PHYDM] [Warning] %s: invalid STA\n",&_LC8,&_LC8,"phydm_get_rate_id");
    return 0;
  }
  uVar4 = *(uint *)(puVar2 + 0x18);
  iVar3 = *(int *)(puVar2 + 0x28);
  iVar1 = phydm_get_tx_stream_num(param_1,*(undefined4 *)(puVar2 + 10));
  if ((*(uint *)(param_1 + 0x28) & 0x200) == 0) {
    if (iVar3 == 1) {
      return 8;
    }
    if (iVar3 == 2) {
      return 7;
    }
LAB_000d6f58:
    if (iVar3 == 3) {
      iVar1 = 6;
    }
    else if (iVar3 == 6) {
      if (iVar1 == 1) {
        iVar1 = 5;
      }
      else if (iVar1 == 2) {
        iVar1 = 4;
      }
      else if (iVar1 == 3) {
        iVar1 = 0xe;
      }
      else if (iVar1 == 4) {
        iVar1 = 0xf;
      }
      else {
        iVar1 = 3;
      }
    }
    else if (iVar3 == 7) {
      if (uVar4 == 1) {
        if (iVar1 != 1) {
          if (iVar1 == 2) {
            iVar1 = 0;
          }
          else if (iVar1 == 3) {
            iVar1 = 0xe;
          }
          else if (iVar1 == 4) {
            iVar1 = 0xf;
          }
          else {
            iVar1 = 3;
          }
        }
      }
      else if (iVar1 == 1) {
        iVar1 = 3;
      }
      else if (iVar1 != 2) {
        if (iVar1 == 3) {
          iVar1 = 0xe;
        }
        else if (iVar1 == 4) {
          iVar1 = 0xf;
        }
        else {
          iVar1 = 3;
        }
      }
    }
    else if (iVar3 == 10) {
      if (uVar4 == 3) {
        if (iVar1 == 1) {
          iVar1 = 10;
        }
        else if ((iVar1 - 2U & 0xff) < 3) {
          iVar1 = 9;
        }
        else {
          iVar1 = 3;
        }
      }
      else if (iVar1 == 1) {
        iVar1 = 10;
      }
      else if (iVar1 == 2) {
        iVar1 = 9;
      }
      else if (iVar1 == 3) {
        iVar1 = 0xd;
      }
      else if (iVar1 == 4) {
        iVar1 = 0x10;
      }
      else {
        iVar1 = 3;
      }
    }
    else if (iVar3 == 0xb) {
      if (uVar4 < 2) {
        if (iVar1 == 1) {
          if ((*(uint *)(param_1 + 0x50) & 0xc2080) == 0) {
            iVar1 = 0xb;
          }
          else {
            iVar1 = 0x12;
          }
        }
        else if (iVar1 == 2) {
          if ((*(uint *)(param_1 + 0x50) & 0xc2080) == 0) {
            iVar1 = 0xc;
          }
          else {
            iVar1 = 0x10;
          }
        }
        else if (iVar1 == 3) {
          iVar1 = 0xd;
        }
        else if (iVar1 == 4) {
          iVar1 = 0x10;
        }
        else {
          iVar1 = 3;
        }
      }
      else if (iVar1 == 1) {
        iVar1 = 10;
      }
      else if (iVar1 == 2) {
        iVar1 = 9;
      }
      else if (iVar1 == 3) {
        iVar1 = 0xd;
      }
      else if (iVar1 == 4) {
        iVar1 = 0x10;
      }
      else {
        iVar1 = 3;
      }
    }
    else {
      if ((*(uint *)(param_1 + 0x28) & 0x200) == 0) {
        return 0;
      }
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: [PHYDM] [Warrning] No rate_id is found\n",&_LC8,&_LC8);
      iVar1 = 0;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      if (iVar3 == 1) {
        return 8;
      }
      if (iVar3 == 2) {
        iVar1 = 7;
        goto LAB_000d70fe;
      }
      goto LAB_000d6f58;
    }
    printk("%s%sRTW: [PHYDM] macid=%d,wireless_set=0x%x,tx_SS_num=%d,BW=%d\n",&_LC8,&_LC8,
           (char)puVar2[4],iVar3,iVar1,uVar4);
    if (iVar3 == 1) {
      iVar1 = 8;
    }
    else {
      if (iVar3 != 2) goto LAB_000d6f58;
      iVar1 = 7;
    }
  }
  if ((*(uint *)(param_1 + 0x28) & 0x200) == 0) {
    return iVar1;
  }
LAB_000d70fe:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [PHYDM] Rate_ID=((0x%x))\n",&_LC8,&_LC8,iVar1);
  }
  return iVar1;
}
