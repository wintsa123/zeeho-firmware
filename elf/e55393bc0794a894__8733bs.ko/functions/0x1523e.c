// 功能：实现 rtw_tkip_decrypt：处理相关业务逻辑；调用 rtw_get_stainfo、_rtw_get_current_time、_rtw_get_passing_time_ms、printk、s，使用字符串 "%s%sRTW: %s(%s) no_gkey_bc_cnt:%u, no_gkey_mc…"，并访问全局量 DAT_001c5524，根据条件分支处理。
// 名称：rtw_tkip_decrypt
// 地址：0x1523e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_tkip_decrypt(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_150 [264];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  if (*(char *)(param_2 + 0x2f) != '\x02') {
    return true;
  }
  iVar8 = *(int *)(param_2 + 0xb0);
  iVar2 = rtw_get_stainfo(param_1 + 0x1360,param_2 + 0x40);
  if (iVar2 == 0) {
    bVar9 = false;
  }
  else {
    if ((*(byte *)(param_2 + 0x46) & 1) == 0) {
      iVar2 = iVar2 + 0x278;
    }
    else {
      if (*(char *)(param_1 + 0x1df8) == '\0') {
        if (DAT_001c5524 == 0) {
          DAT_001c5524 = _rtw_get_current_time();
        }
        if ((*(short *)(param_2 + 0x46) == -1) && (*(int *)(param_2 + 0x48) == -1)) {
          DAT_001c5528 = DAT_001c5528 + 1;
        }
        else {
          DAT_001c552c = DAT_001c552c + 1;
        }
        iVar2 = _rtw_get_passing_time_ms(DAT_001c5524);
        if (iVar2 < 0x3e9) {
          return false;
        }
        if ((DAT_001c5528 != 0 || DAT_001c552c != 0) && (rtw_drv_log_level != 0)) {
          printk("%s%sRTW: %s(%s) no_gkey_bc_cnt:%u, no_gkey_mc_cnt:%u\n",&_LC2,&_LC2,
                 "rtw_tkip_decrypt",*(undefined4 *)(param_1 + 0x463c),DAT_001c5528,DAT_001c552c);
        }
        DAT_001c5524 = _rtw_get_current_time();
        DAT_001c5528 = 0;
        DAT_001c552c = 0;
        return false;
      }
      if ((DAT_001c5528 != 0 || DAT_001c552c != 0) && (rtw_drv_log_level != 0)) {
        printk("%s%sRTW: %s(%s) gkey installed. no_gkey_bc_cnt:%u, no_gkey_mc_cnt:%u\n",&_LC2,&_LC2,
               "rtw_tkip_decrypt",*(undefined4 *)(param_1 + 0x463c),DAT_001c5528,DAT_001c552c);
      }
      DAT_001c5524 = 0;
      DAT_001c5528 = 0;
      DAT_001c552c = 0;
      iVar2 = param_1 + (uint)*(byte *)(param_2 + 0x53) * 0x20 + 0x17ec;
    }
    uVar5 = (uint)*(byte *)(param_2 + 0x21);
    iVar3 = iVar8 + uVar5;
    iVar6 = *(byte *)(param_2 + 0x30) + uVar5;
    iVar7 = iVar8 + iVar6;
    iVar6 = *(int *)(param_2 + 0xa8) - iVar6;
    uVar1 = CONCAT11(*(undefined1 *)(iVar8 + uVar5),*(undefined1 *)(iVar3 + 2));
    FUN_00014866(auStack_48,iVar2,param_2 + 0x40,
                 CONCAT13(*(undefined1 *)(iVar3 + 5),CONCAT12(*(undefined1 *)(iVar3 + 4),uVar1)) >>
                 0x10 | (uint)*(ushort *)(iVar3 + 6) << 0x10);
    FUN_000149aa(auStack_38,iVar2,auStack_48,uVar1);
    FUN_000146dc(auStack_150,auStack_38);
    FUN_00014722(auStack_150,iVar7,iVar7,iVar6);
    uVar5 = FUN_0001481c(iVar7,iVar6 + -4);
    if ((uint)*(byte *)(iVar7 + iVar6 + -1) == uVar5 >> 0x18) {
      if ((uint)*(byte *)(iVar7 + iVar6 + -2) == (uVar5 & 0xffffff) >> 0x10) {
        if ((uVar5 & 0xffff) >> 8 == (uint)*(byte *)(iVar7 + iVar6 + -3)) {
          bVar9 = (uint)*(byte *)(iVar6 + iVar7 + -4) == (uVar5 & 0xff);
        }
        else {
          bVar9 = false;
        }
      }
      else {
        bVar9 = false;
      }
    }
    else {
      bVar9 = false;
    }
    if ((*(short *)(param_2 + 0x46) == -1) && (*(int *)(param_2 + 0x48) == -1)) {
      uVar5 = *(uint *)(param_1 + 0x29e0);
      *(uint *)(param_1 + 0x29e0) = uVar5 + 1;
      *(uint *)(param_1 + 0x29e4) = *(int *)(param_1 + 0x29e4) + (uint)(0xfffffffe < uVar5);
    }
    else {
      if (*(byte *)(param_2 + 0x46) == 0xff) {
        bVar4 = 0;
      }
      else {
        bVar4 = *(byte *)(param_2 + 0x46) & 1;
      }
      if (bVar4 == 0) {
        uVar5 = *(uint *)(param_1 + 0x29f0);
        *(uint *)(param_1 + 0x29f0) = uVar5 + 1;
        *(uint *)(param_1 + 0x29f4) = *(int *)(param_1 + 0x29f4) + (uint)(0xfffffffe < uVar5);
      }
      else {
        uVar5 = *(uint *)(param_1 + 0x29e8);
        *(uint *)(param_1 + 0x29e8) = uVar5 + 1;
        *(uint *)(param_1 + 0x29ec) = *(int *)(param_1 + 0x29ec) + (uint)(0xfffffffe < uVar5);
      }
    }
  }
  return bVar9;
}
