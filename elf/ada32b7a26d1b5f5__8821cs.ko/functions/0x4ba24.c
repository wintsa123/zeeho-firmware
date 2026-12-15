// 功能：实现 validate_recv_mgnt_frame：检查条件或比较数据并返回判断结果；调用 rtw_get_stainfo、recvframe_chk_defrag、_rtw_memcpy、dbg_rtw_zmalloc、printk，使用字符串 "validate_mgmt_protect"，并访问全局量 LAB_0004bcc8，按多分支选择处理路径。
// 名称：validate_recv_mgnt_frame
// 地址：0x4ba24
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 validate_recv_mgnt_frame(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  byte *pbVar11;
  bool bVar12;

  iVar3 = rtw_get_stainfo(param_1 + 0x13b8,*(int *)(param_2 + 0xac) + 10);
  *(int *)(param_2 + 0xbc) = iVar3;
  if (*(char *)(param_1 + 0x1e51) == '\0') {
LAB_0004bcc8:
    iVar4 = recvframe_chk_defrag(param_1,param_2);
    if (iVar4 == 0) {
      return 1;
    }
    if (iVar3 == 0) goto LAB_0004bcda;
  }
  else {
    pbVar11 = *(byte **)(param_2 + 0xac);
    if (*(char *)(param_2 + 0x2d) != '\0') {
      if (iVar3 == 0) {
        return 1;
      }
      if ((*(uint *)(iVar3 + 0xbdc) & 0x400) == 0) {
        return 1;
      }
      *(undefined1 *)(param_2 + 0x2e) = 0;
      uVar2 = *(undefined1 *)(iVar3 + 0x214);
      *(undefined1 *)(param_2 + 0x2f) = uVar2;
      *(undefined1 *)(param_2 + 0x21) = 0x18;
      switch(uVar2) {
      case 1:
      case 5:
        *(undefined1 *)(param_2 + 0x30) = 4;
        *(undefined1 *)(param_2 + 0x31) = 4;
        break;
      case 2:
        *(undefined1 *)(param_2 + 0x30) = 8;
        *(undefined1 *)(param_2 + 0x31) = 4;
        break;
      default:
        *(undefined1 *)(param_2 + 0x30) = 0;
        *(undefined1 *)(param_2 + 0x31) = 0;
        break;
      case 4:
        *(undefined1 *)(param_2 + 0x30) = 8;
        *(undefined1 *)(param_2 + 0x31) = 8;
        break;
      case 6:
        *(undefined1 *)(param_2 + 0x30) = 0x12;
        *(undefined1 *)(param_2 + 0x31) = 0x10;
        break;
      case 7:
      case 0x17:
        *(undefined1 *)(param_2 + 0x30) = 8;
        *(undefined1 *)(param_2 + 0x31) = 0x10;
        break;
      case 0x14:
        *(undefined1 *)(param_2 + 0x30) = 8;
        *(undefined1 *)(param_2 + 0x31) = 0x10;
      }
      _rtw_memcpy(param_2 + 0x46,pbVar11 + 4,6);
      _rtw_memcpy(param_2 + 0x40,pbVar11 + 10,6);
      iVar6 = ((uint)*(ushort *)(param_2 + 0x1c) -
              ((uint)*(byte *)(param_2 + 0x21) + (uint)*(byte *)(param_2 + 0x30))) -
              (uint)*(byte *)(param_2 + 0x31);
      iVar4 = dbg_rtw_zmalloc(iVar6,1,"validate_mgmt_protect",0x7ed);
      if (iVar4 == 0) {
        if (rtw_drv_log_level < 4) {
          return 1;
        }
        printk("%s%sRTW: %s(%s) mgmt allocate fail  !!!!!!!!!\n",&_LC0,&_LC0,"validate_mgmt_protect"
               ,*(undefined4 *)(param_1 + 0x46a4));
        return 1;
      }
      iVar7 = decryptor(param_1,param_2);
      _rtw_memcpy(iVar4,pbVar11 + (uint)*(byte *)(param_2 + 0x21) + (uint)*(byte *)(param_2 + 0x30),
                  iVar6);
      _rtw_memcpy(pbVar11 + *(byte *)(param_2 + 0x21),iVar4,iVar6);
      *(ushort *)(param_2 + 0x1c) =
           (*(short *)(param_2 + 0x1c) - (ushort)*(byte *)(param_2 + 0x30)) -
           (ushort)*(byte *)(param_2 + 0x31);
      dbg_rtw_mfree(iVar4,iVar6,1,"validate_mgmt_protect",0x806);
      bVar12 = false;
      if (iVar7 != 0) {
        bVar12 = true;
      }
LAB_0004bcc6:
      if (!bVar12) {
        return 1;
      }
      goto LAB_0004bcc8;
    }
    if (iVar3 == 0) {
      iVar4 = recvframe_chk_defrag(param_1,param_2);
      if (iVar4 == 0) {
        return 1;
      }
      goto LAB_0004bcda;
    }
    if ((*(uint *)(iVar3 + 0xbdc) & 0x400) != 0) {
      bVar8 = *pbVar11 & 0xfc;
      bVar1 = pbVar11[4];
      if (bVar8 == 0xd0) {
        uVar10 = (uint)pbVar11[0x18];
        if ((bVar1 & 1) == 0) {
LAB_0004bbbe:
          if (uVar10 < 0x16) {
            if ((0x208890U >> uVar10 & 1) == 0) goto LAB_0004be12;
          }
          else if (uVar10 != 0x7f) {
LAB_0004be12:
            if (*(char *)(iVar3 + 0xbe0) == '\x01') {
              return 1;
            }
          }
        }
        else {
          if ((uVar10 - 0xd & 0xff) < 2) {
            return 1;
          }
          if (uVar10 < 0x16) {
            if ((0x208890U >> uVar10 & 1) == 0) goto LAB_0004baee;
          }
          else if (uVar10 != 0x7f) {
LAB_0004baee:
            if (param_2 == 0) {
              pbVar11 = (byte *)0x0;
            }
            uVar10 = rtw_bip_verify(*(undefined4 *)(param_1 + 0x1ab8),
                                    *(undefined2 *)(param_2 + 0x1c),pbVar11,
                                    *(undefined4 *)(param_2 + 0xa4),
                                    param_1 + *(uint *)(param_1 + 0x1abc) * 0x20 + 0x1ac0,
                                    *(uint *)(param_1 + 0x1abc) & 0xffff,param_1 + 0x1b88);
            bVar12 = (uVar10 & 0xfffffffd) != 0;
            goto LAB_0004bcc6;
          }
        }
      }
      else if ((bVar1 & 1) == 0) {
        if ((bVar8 + 0x60 & 0xdc) == 0) {
          if ((*(uint *)(param_1 + 0x18) & 0x200) != 0) {
            return 1;
          }
          if ((ushort)(*(short *)(pbVar11 + 0x18) - 6U) < 2) {
            issue_action_SA_Query(param_1,iVar3 + 0x21,0,0,0);
            return 1;
          }
          return 1;
        }
        if (bVar8 == 0xd0) {
          uVar10 = 0xff;
          goto LAB_0004bbbe;
        }
      }
      else if ((bVar8 + 0x60 & 0xdc) == 0) goto LAB_0004baee;
    }
    iVar4 = recvframe_chk_defrag(param_1,param_2);
    if (iVar4 == 0) {
      return 1;
    }
  }
  uVar5 = _rtw_get_current_time();
  *(undefined4 *)(iVar3 + 0x2c8) = uVar5;
  uVar10 = *(uint *)(iVar3 + 0x2d0);
  *(uint *)(iVar3 + 0x2d0) = uVar10 + 1;
  *(uint *)(iVar3 + 0x2d4) = *(int *)(iVar3 + 0x2d4) + (uint)(0xfffffffe < uVar10);
  uVar9 = **(ushort **)(iVar4 + 0xac) & 0xfc;
  if (uVar9 == 0x80) {
    uVar10 = *(uint *)(iVar3 + 0x2d8);
    *(uint *)(iVar3 + 0x2d8) = uVar10 + 1;
    *(uint *)(iVar3 + 0x2dc) = *(int *)(iVar3 + 0x2dc) + (uint)(0xfffffffe < uVar10);
    goto LAB_0004bcda;
  }
  if (uVar9 == 0x40) {
    uVar10 = *(uint *)(iVar3 + 0x2e0);
    *(uint *)(iVar3 + 0x2e0) = uVar10 + 1;
    *(uint *)(iVar3 + 0x2e4) = *(int *)(iVar3 + 0x2e4) + (uint)(0xfffffffe < uVar10);
    goto LAB_0004bcda;
  }
  if (uVar9 != 0x50) goto LAB_0004bcda;
  iVar6 = _rtw_memcmp(param_1 + 0x47c8,*(ushort **)(iVar4 + 0xac) + 2,6);
  if (iVar6 == 1) {
    uVar10 = *(uint *)(iVar3 + 0x2e8);
    *(uint *)(iVar3 + 0x2e8) = uVar10 + 1;
    *(uint *)(iVar3 + 0x2ec) = *(int *)(iVar3 + 0x2ec) + (uint)(0xfffffffe < uVar10);
    goto LAB_0004bcda;
  }
  iVar6 = *(int *)(iVar4 + 0xac);
  if (*(byte *)(iVar6 + 4) == 0xff) {
    if ((((*(char *)(iVar6 + 5) == -1) && (*(char *)(iVar6 + 6) == -1)) &&
        (*(char *)(iVar6 + 7) == -1)) &&
       ((*(char *)(iVar6 + 8) == -1 && (*(char *)(iVar6 + 9) == -1)))) goto LAB_0004bdda;
  }
  else if ((*(byte *)(iVar6 + 4) & 1) != 0) {
LAB_0004bdda:
    uVar10 = *(uint *)(iVar3 + 0x2f0);
    *(uint *)(iVar3 + 0x2f0) = uVar10 + 1;
    *(uint *)(iVar3 + 0x2f4) = *(int *)(iVar3 + 0x2f4) + (uint)(0xfffffffe < uVar10);
    goto LAB_0004bcda;
  }
  uVar10 = *(uint *)(iVar3 + 0x2f8);
  *(uint *)(iVar3 + 0x2f8) = uVar10 + 1;
  *(uint *)(iVar3 + 0x2fc) = *(int *)(iVar3 + 0x2fc) + (uint)(0xfffffffe < uVar10);
LAB_0004bcda:
  mgt_dispatcher(param_1,iVar4);
  return 1;
}
