// 功能：实现 OnAssocRsp：处理相关业务逻辑；调用 printk、_rtw_memcmp、del_timer、VHT_caps_handler、HT_caps_handler，使用字符串 "%s%sRTW: %s "，并访问全局量 LAB_0003686e，根据条件分支处理。
// 名称：OnAssocRsp
// 地址：0x36754
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAssocRsp(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  undefined1 uVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  uint local_38;

  puVar9 = *(ushort **)(param_2 + 0xac);
  uVar10 = *(uint *)(param_2 + 0xa4);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC1,&_LC1,"OnAssocRsp");
  }
  uVar8 = (int)(uint)*puVar9 >> 8 & 2U | (*puVar9 & 0x1ff) >> 8;
  if (uVar8 == 1) {
    puVar6 = puVar9 + 8;
  }
  else if (uVar8 == 2) {
    puVar6 = puVar9 + 2;
  }
  else {
    puVar6 = puVar9 + 2;
    if (uVar8 != 0) {
      puVar6 = puVar9 + 8;
    }
  }
  iVar4 = _rtw_memcmp(param_1 + 0x47c8,puVar6,6);
  if (iVar4 == 0) {
    return 1;
  }
  if ((*(uint *)(param_1 + 0xa5c) & 0x2400) == 0) {
    return 1;
  }
  if (*(char *)(param_1 + 0xf61) != '\0') {
    return 1;
  }
  if ((*(uint *)(param_1 + 0xa5c) & 0x4000) != 0) {
    return 1;
  }
  del_timer(param_1 + 0xf3c);
  uVar3 = puVar9[0xd];
  if (uVar3 == 0) {
    uVar2 = puVar9[0xc];
    *(ushort *)(param_1 + 0xb0c) = uVar2;
    if ((uVar2 & 0x400) == 0) {
      uVar7 = 0x14;
    }
    else {
      uVar7 = 9;
    }
    *(undefined1 *)(param_1 + 0xb0f) = uVar7;
    uVar2 = puVar9[0xe];
    local_38 = uVar2 & 0x3fff;
    *(short *)(param_1 + 0xb08) = (short)local_38;
    if (local_38 - 1 < 0x7d7) {
      if (0x1e < uVar10) {
        uVar8 = 0x1e;
        do {
          iVar4 = (int)puVar9 + uVar8;
          bVar1 = *(byte *)((int)puVar9 + uVar8);
          if (bVar1 == 0xbf) {
            VHT_caps_handler(param_1,iVar4);
          }
          else if (bVar1 < 0xc0) {
            if (bVar1 == 0x2d) {
              HT_caps_handler(param_1,iVar4);
            }
            else if (bVar1 == 0x3d) {
              HT_info_handler(param_1,iVar4);
            }
            else if (bVar1 == 0x2a) {
              ERP_IE_handler(param_1,iVar4);
            }
          }
          else if (bVar1 == 0xc0) {
            VHT_operation_handler(param_1,iVar4);
          }
          else if (bVar1 == 0xdd) {
            iVar5 = _rtw_memcmp(iVar4 + 2,&WMM_PARA_OUI,6);
            if (iVar5 == 0) {
              iVar5 = _rtw_memcmp(iVar4 + 2,&WFD_OUI,4);
              if (iVar5 != 0) {
                rtw_process_wfd_ie(param_1,iVar4,*(undefined1 *)(iVar4 + 1),"OnAssocRsp");
              }
            }
            else {
              WMM_param_handler(param_1,iVar4);
            }
          }
          uVar8 = uVar8 + *(byte *)(iVar4 + 1) + 2;
        } while (uVar8 < uVar10);
      }
      *(uint *)(param_1 + 0xa5c) = *(uint *)(param_1 + 0xa5c) & 0xffffdfff | 0x4000;
      UpdateBrateTbl(param_1,param_1 + 0xbf6);
      if ((uVar2 & 0x3fff) != 0) {
        rtw_buf_update(param_1 + 0x674,param_1 + 0x678,puVar9,uVar10);
        goto LAB_0003686e;
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: assoc reject, aid: %d\n",&_LC1,&_LC1,local_38);
      }
      *(undefined4 *)(param_1 + 0xa5c) = 0;
      local_38 = 0xfffffffc;
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: assoc reject, status code: %d\n",&_LC1,&_LC1,uVar3);
    }
    *(undefined4 *)(param_1 + 0xa5c) = 0;
    local_38 = 0xfffffffc;
  }
  rtw_buf_free(param_1 + 0x674,param_1 + 0x678);
LAB_0003686e:
  report_join_res(param_1,local_38,uVar3);
  return 1;
}
