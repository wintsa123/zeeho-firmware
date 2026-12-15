// 功能：实现 hal_mpt_SetSingleToneTx：设置、写入或发送数据；调用 rtw_hal_write_rfreg、rtw_hal_write_bbreg、printk、write_bbreg、rtw_hal_read_rfreg，使用字符串 "%s%sRTW: Restore RFE control Pin cbc "，并访问全局量 DAT_001c9280，根据条件分支处理。
// 名称：hal_mpt_SetSingleToneTx
// 地址：0xadf38
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_SetSingleToneTx(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar4 = *(int *)(param_1 + 0x14);
  if ((byte)(*(char *)(iVar4 + 1) - 0x2aU) < 8) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x4558);
  iVar5 = *(int *)(iVar6 + 0x4148);
  if (iVar5 == 2) {
    uVar3 = 2;
  }
  else if (iVar5 == 4) {
    uVar3 = 1;
  }
  else if (iVar5 == 1) {
    uVar3 = 3;
  }
  else {
    uVar3 = 0;
  }
  *(char *)(param_1 + 0x3691) = (char)param_2;
  if (param_2 == 0) {
    bVar1 = *(byte *)(iVar4 + 1);
    if (bVar1 < 3) {
      rtw_hal_write_rfreg(param_1,0,0x58,0xfffff,_LANCHOR1);
      rtw_hal_write_bbreg(param_1,0x800,0x1000000,1);
      rtw_hal_write_bbreg(param_1,0x800,0x2000000,1);
    }
    else if ((byte)(bVar1 - 3) < 3) {
      rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x365c),0,0xf0000,3);
      rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x365c),0x58,2,0);
      rtw_hal_write_bbreg(param_1,0x88c,0xf00000,0);
    }
    else if (2 < (byte)(bVar1 - 0x27)) {
      if ((byte)(bVar1 - 0xc) < 3) {
        if (*(int *)(param_1 + 0x365c) == 0) {
          rtw_hal_write_rfreg(param_1,0,0,0xf0000,3);
          rtw_hal_write_rfreg(param_1,0,0x56,0xf,0);
        }
        else {
          rtw_hal_write_rfreg(param_1,0,0,0xf0000,3);
          rtw_hal_write_rfreg(param_1,0,0x76,0xf,0);
        }
      }
      else if ((byte)(bVar1 - 0x18) < 3) {
        if (*(int *)(param_1 + 0x365c) == 0) {
          rtw_hal_write_rfreg(param_1,0,0,0xf0000,3);
          rtw_hal_write_rfreg(param_1,0,0x53,0xf000,0);
        }
      }
      else if ((byte)(bVar1 - 0x1b) < 5) {
        rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x365c),0,0xf0000,3);
        rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x365c),0x58,2,0);
        rtw_hal_write_bbreg(param_1,0x88c,0xf00000,0xc);
      }
      else if ((byte)(bVar1 - 0x20) < 3) {
        if (*(int *)(param_1 + 0x365c) == 0) {
          rtw_hal_write_bbreg(param_1,0x800,0x3000000,3);
          rtw_hal_write_rfreg(param_1,0,0,0x10000,1);
          rtw_hal_write_rfreg(param_1,0,0x53,1,0);
        }
        else {
          rtw_hal_write_bbreg(param_1,0x800,0x3000000,3);
          rtw_hal_write_rfreg(param_1,0,0,0x10000,1);
          rtw_hal_write_rfreg(param_1,0,99,1,0);
        }
      }
      else if (((byte)(bVar1 - 6) < 0x20) && ((0xe003803fU >> (uint)(byte)(bVar1 - 6) & 1) != 0)) {
        rtw_hal_write_bbreg(param_1,0x808,0x30000000,3);
        if (*(uint *)(param_1 + 0x365c) == 0x16) {
          rtw_hal_write_rfreg(param_1,0,0,0xfffff,_LANCHOR1);
          rtw_hal_write_rfreg(param_1,0,0x58,2,0);
          rtw_hal_write_rfreg(param_1,1,0,0xfffff,_LANCHOR1);
          rtw_hal_write_rfreg(param_1,1,0x58,2,0);
        }
        else {
          uVar7 = *(uint *)(param_1 + 0x365c) & 0xff;
          rtw_hal_write_rfreg(param_1,uVar7,0,0xfffff,_LANCHOR1);
          if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x23U) < 3) {
            rtw_hal_write_rfreg(param_1,uVar7,0x75,0x10000,0);
          }
          rtw_hal_write_rfreg(param_1,uVar7,0x58,2,0);
        }
        rtw_hal_write_bbreg(param_1,0xcb0,0xffffffff,DAT_001c9280);
        rtw_hal_write_bbreg(param_1,0xeb0,0xffffffff,DAT_001c9284);
        rtw_hal_write_bbreg(param_1,0xcb4,0xffffffff,DAT_001c9288);
        rtw_hal_write_bbreg(param_1,0xeb4,0xffffffff,DAT_001c928c);
        if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x15U) < 3) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: Restore RFE control Pin cbc\n",&_LC0,&_LC0);
          }
          rtw_hal_write_bbreg(param_1,0xcbc,0xfff,0);
          rtw_hal_write_bbreg(param_1,0xebc,0xfff,0);
        }
      }
    }
    write_bbreg(param_1,0x820,0xffffffff,0x1000100);
    write_bbreg(param_1,0x828,0xffffffff,0x1000100);
  }
  else {
    bVar1 = *(byte *)(iVar4 + 1);
    if (bVar1 < 3) {
      _LANCHOR1 = rtw_hal_read_rfreg(param_1,uVar3,0x58,0xfffff);
      rtw_hal_write_rfreg(param_1,0,0x58,2,1);
      rtw_hal_write_bbreg(param_1,0x800,0x1000000,0);
      rtw_hal_write_bbreg(param_1,0x800,0x2000000,0);
    }
    else if ((byte)(bVar1 - 3) < 3) {
      rtw_hal_write_bbreg(param_1,0x88c,0xf00000,0xf);
      rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x365c),0x58,2,1);
      rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x365c),0,0xf0000,2);
    }
    else if (2 < (byte)(bVar1 - 0x27)) {
      if ((byte)(bVar1 - 0xc) < 3) {
        if (*(int *)(param_1 + 0x365c) == 0) {
          rtw_hal_write_rfreg(param_1,0,0,0xf0000,2);
          rtw_hal_write_rfreg(param_1,0,0x56,0xf,1);
        }
        else {
          rtw_hal_write_rfreg(param_1,0,0,0xf0000,2);
          rtw_hal_write_rfreg(param_1,0,0x76,0xf,1);
        }
      }
      else if ((byte)(bVar1 - 0x18) < 3) {
        if (*(int *)(param_1 + 0x365c) == 0) {
          rtw_hal_write_rfreg(param_1,0,0,0xf0000,2);
          rtw_hal_write_rfreg(param_1,0,0x53,0xf000,1);
        }
      }
      else if ((byte)(bVar1 - 0x1b) < 5) {
        rtw_hal_write_bbreg(param_1,0x88c,0xf00000,0xf);
        rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x365c),0x58,2,1);
        rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x365c),0,0xf0000,2);
      }
      else if ((byte)(bVar1 - 0x20) < 3) {
        if (*(int *)(param_1 + 0x365c) == 0) {
          rtw_hal_write_bbreg(param_1,0x800,0x3000000);
          rtw_hal_write_rfreg(param_1,0,0,0x10000,0);
          rtw_hal_write_rfreg(param_1,0,0x53,1,1);
        }
        else {
          rtw_hal_write_bbreg(param_1,0x800,0x3000000,0);
          rtw_hal_write_rfreg(param_1,0,0,0x10000,0);
          rtw_hal_write_rfreg(param_1,0,99,1,1);
        }
      }
      else if (((byte)(bVar1 - 6) < 0x20) && ((0xe003803fU >> (uint)(byte)(bVar1 - 6) & 1) != 0)) {
        _LANCHOR1 = rtw_hal_read_rfreg(param_1,0,0,0xfffff);
        DAT_001c9280 = rtw_hal_read_bbreg(param_1,0xcb0,0xffffffff);
        DAT_001c9284 = rtw_hal_read_bbreg(param_1,0xeb0,0xffffffff);
        DAT_001c9288 = rtw_hal_read_bbreg(param_1,0xcb4,0xffffffff);
        DAT_001c928c = rtw_hal_read_bbreg(param_1,0xeb4,0xffffffff);
        rtw_hal_write_bbreg(param_1,0x808,0x30000000,0);
        if (*(int *)(param_1 + 0x365c) == 0x16) {
          iVar4 = 0;
          do {
            rtw_hal_write_rfreg(param_1,iVar4,0,0xf0000,2);
            rtw_hal_write_rfreg(param_1,iVar4,0,0x1f,0);
            rtw_hal_write_rfreg(param_1,iVar4,0x58,2,1);
            iVar4 = iVar4 + 1;
          } while (iVar4 != 2);
        }
        else {
          rtw_hal_write_rfreg(param_1,*(int *)(param_1 + 0x365c),0,0xf0000,2);
          rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x365c),0,0x1f,0);
          if (((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x23U) < 3) &&
             (*(char *)(iVar6 + 0x4388) == '\0')) {
            rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x365c),0x75,0x10000,1);
          }
          else {
            rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x365c),0x58,2,1);
          }
        }
        cVar2 = *(char *)(*(int *)(param_1 + 0x14) + 1);
        if ((byte)(cVar2 - 0x15U) < 3) {
          rtw_hal_write_bbreg(param_1,0xcb0,0xffffffff,0x77777777);
          rtw_hal_write_bbreg(param_1,0xeb0,0xffffffff,0x77777777);
          rtw_hal_write_bbreg(param_1,0xcb4,0xffff,0x7777);
          rtw_hal_write_bbreg(param_1,0xeb4,0xffff,0x7777);
          rtw_hal_write_bbreg(param_1,0xcbc,0xfff,0xb);
          rtw_hal_write_bbreg(param_1,0xebc,0xfff,0x830);
        }
        else if ((byte)(cVar2 - 0x23U) < 3) {
          rtw_hal_write_bbreg(param_1,0xcb0,0xf0f0,0x707);
          if (*(char *)(iVar6 + 0x40a8) == '\0') {
            if (*(char *)(iVar6 + 0x40a6) != '\0') {
              rtw_hal_write_bbreg(param_1,0xcb4,0xa00000,1);
            }
          }
          else {
            rtw_hal_write_bbreg(param_1,0xcb4,0xa00000,1);
          }
        }
        else {
          rtw_hal_write_bbreg(param_1,0xcb0,0xff00f0,0x77007);
          rtw_hal_write_bbreg(param_1,0xeb0,0xff00f0,0x77007);
          if (*(char *)(iVar6 + 0x40a8) == '\0') {
            if (*(char *)(iVar6 + 0x40a6) != '\0') {
              rtw_hal_write_bbreg(param_1,0xcb4,0xff00000,0x11);
              rtw_hal_write_bbreg(param_1,0xeb4,0xff00000,0x11);
            }
          }
          else {
            rtw_hal_write_bbreg(param_1,0xcb4,0xff00000,0x12);
            rtw_hal_write_bbreg(param_1,0xeb4,0xff00000,0x12);
          }
        }
      }
      else {
        rtw_hal_write_bbreg(param_1,0xd00,0x70000000,4);
      }
    }
    write_bbreg(param_1,0x820,0xffffffff,0x1000500);
    write_bbreg(param_1,0x828,0xffffffff,0x1000500);
  }
  return;
}
