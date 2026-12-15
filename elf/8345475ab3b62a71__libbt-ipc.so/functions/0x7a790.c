// 功能：解析并校验 RTL 蓝牙补丁/配置文件：检查签名、项目 ID、长度与 coexistence 扩展，提取 FW 版本/补丁条目并记录日志。
// 名称：FUN_0007a790
// 地址：0x7a790
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0007a790(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  long lVar6;
  short sVar7;
  uint uVar8;
  byte bVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined *puVar15;
  bool bVar16;
  uint local_54;
  char local_40 [8];
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  uint local_2c;

  local_54 = _DAT_00179c78;
  if (_DAT_00179c78 == 0) {
    builtin_strncpy(local_40,"Realtech",8);
    iVar1 = get_bt_nvm_database();
    if (-1 < (int)((uint)*(ushort *)(iVar1 + 200) << 0x1a)) {
      return 0;
    }
    iVar1 = hci_get_bt_chipset_infomation();
    if (*(short *)(iVar1 + 10) != 0xc) {
      return 0;
    }
    DAT_00179c64 = &DAT_000b0f68;
    DAT_00179c6c = &DAT_000d7ea0;
    DAT_00179c74 = 0x3b;
    bw_debug(0,"FirmwareSize:%d",0xcc64);
    iVar1 = get_patch_entry();
    puVar15 = DAT_00179c64;
    if (iVar1 == 0) {
      bw_debug(0,"No_patch_entry");
      return 0;
    }
    iVar2 = memcmp(DAT_00179c64,local_40,8);
    if (iVar2 != 0) {
      bw_debug(0,"Signature error");
      return 0;
    }
    if ((((puVar15[0xcc60] != 'Q') || (puVar15[0xcc61] != '\x04')) || (puVar15[0xcc62] != -3)) ||
       (puVar15[0xcc63] != 'w')) {
      bw_debug(0,"Extension section signature error");
      return 0;
    }
    cVar10 = puVar15[0xcc5f];
    puVar15 = puVar15 + 0xcc5f;
    do {
      uVar11 = (uint)(byte)puVar15[-1];
      if (cVar10 == '\0') {
        if (uVar11 == 1) {
          bVar9 = puVar15[-2];
          bw_debug(0,"%s: opcode %u, len %u, data %u","rtb_get_fw_project_id",0,1,(uint)bVar9);
          sVar7 = *(short *)(&UNK_000b0f48 + (uint)bVar9 * 2);
          goto LAB_0007a978;
        }
        bw_debug(0,"%s: Invalid len %u","rtb_get_fw_project_id",uVar11);
      }
      cVar10 = puVar15[-2 - uVar11];
      puVar15 = puVar15 + (-2 - uVar11);
    } while (cVar10 != -1);
    sVar7 = 0x1200;
LAB_0007a978:
    if (*(short *)(iVar1 + 8) != sVar7) {
      bw_debug(0,"proj_id mismatch %04x %04x");
      return 0;
    }
    uVar11 = little_endian_read_16(DAT_00179c64,0xc);
    uVar3 = little_endian_read_32(DAT_00179c64,8);
    bw_debug(0,"FW version 0x%08x, Patch num %u",uVar3,uVar11);
    iStack_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_2c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar15 = DAT_00179c64 + 0xe;
    local_38 = 0;
    if (uVar11 != 0) {
      uVar12 = 0;
      uVar8 = 0;
      do {
        iVar1 = little_endian_read_16(puVar15,uVar12 << 1);
        bw_debug(0,"Chip id 0x%04x",iVar1);
        iVar2 = hci_get_bt_chipset_infomation();
        if (iVar1 == *(byte *)(iVar2 + 0x12) + 1) {
          iVar1 = hci_get_bt_chipset_infomation();
          local_38 = CONCAT22(local_38._2_2_,*(byte *)(iVar1 + 0x12) + 1);
          local_54 = little_endian_read_16(puVar15 + uVar11 * 2,uVar12 << 1);
          local_38 = CONCAT22((short)local_54,(undefined2)local_38);
          iVar1 = little_endian_read_32(puVar15 + uVar11 * 2 + uVar11 * 2,uVar12 << 2);
          iStack_34 = iVar1;
          bw_debug(0,"Patch length 0x%04x",local_54);
          bw_debug(0,"Start offset 0x%08x",iVar1);
          uVar4 = little_endian_read_32(DAT_00179c64,local_54 + iVar1 + -8);
          local_30 = uVar4;
          uVar12 = little_endian_read_32(DAT_00179c64,local_54 + iVar1 + -0xc);
          local_2c = uVar12;
          bw_debug(0,"Svn version: %8d",uVar4);
          bw_debug(0,"Coexistence: BTCOEX_20%06d-%04x",
                   (uVar12 >> 0x1b) * 10000 + ((uVar12 & 0x7ffffff) >> 0x10),uVar12 & 0xffff);
          uVar13 = uVar8;
          goto LAB_0007aab8;
        }
        uVar12 = uVar12 + 1;
        uVar13 = uVar8 + 1 & 0xffff;
        uVar8 = uVar12 & 0xffff;
      } while (uVar8 < uVar11);
      iVar1 = 0;
LAB_0007aab8:
      if (uVar11 != uVar13) {
        _DAT_00179c70 = local_54 - 4;
        _DAT_00179c68 = DAT_00179c64 + iVar1;
        puVar14 = DAT_00179c6c + 1;
        DAT_000d7ea0 = uVar3;
        if (6 < DAT_00179c74 - 7) {
          uVar11 = 6;
          do {
            if (*(char *)((int)puVar14 + uVar11) == '\f') {
              little_endian_store_32(puVar14,uVar11 + 3 & 0xffff,DAT_00179c80._4_4_);
              pcVar5 = (char *)get_global_config(10);
              if (*pcVar5 != '\0') {
                iVar1 = uVar11 + 0xf;
                pcVar5 = (char *)get_global_config(10);
                lVar6 = strtol(pcVar5,(char **)0x0,10);
                if (lVar6 == 0) {
                  *(byte *)((int)puVar14 + iVar1) = *(byte *)((int)puVar14 + iVar1) & 0xfb;
                  break;
                }
                *(byte *)((int)puVar14 + iVar1) = *(byte *)((int)puVar14 + iVar1) | 4;
              }
              break;
            }
            uVar11 = uVar11 + *(byte *)((int)puVar14 + uVar11 + 2) + 3 & 0xffff;
          } while (uVar11 < DAT_00179c74 - 7);
        }
        _DAT_00179c78 = 0;
        DAT_00179c7c = ((_DAT_00179c70 + DAT_00179c74) - 1) / 0xfc;
        uVar11 = DAT_00179c7c + 4 & 7;
        DAT_00179c80._0_4_ = 0;
        if (uVar11 != 0) {
          DAT_00179c80._0_4_ = 8 - uVar11;
        }
        bw_debug(0,"rtl_valid_patch,patch_size:%d,cfg_size:%d,seq_last:%d,seq_add:%d",_DAT_00179c70,
                 DAT_00179c74,DAT_00179c7c,(int)DAT_00179c80);
        goto LAB_0007a7a4;
      }
    }
    bw_debug(0,"Failed to get entry");
  }
  else {
LAB_0007a7a4:
    uVar8 = DAT_00179c74;
    uVar11 = _DAT_00179c70;
    if (_DAT_00179c78 <= DAT_00179c7c + (int)DAT_00179c80) {
      bVar16 = 0xfb < _DAT_00179c70;
      *param_1 = 0x20;
      param_1[1] = 0xfc;
      if (bVar16) {
        uVar11 = 0xfc;
      }
      if (0xfc - uVar11 <= uVar8) {
        uVar8 = 0xfc - uVar11;
      }
      param_1[2] = (char)uVar11 + '\x01' + (char)uVar8;
      bVar9 = (byte)_DAT_00179c78;
      if (0x7f < _DAT_00179c78) {
        bVar9 = (bVar9 & 0x7f) + 1;
      }
      param_1[3] = bVar9;
      if (_DAT_00179c78 == DAT_00179c7c + (int)DAT_00179c80) {
        param_1[3] = bVar9 | 0x80;
        bw_debug(0,"last_pkt");
      }
      memcpy(param_1 + 4,_DAT_00179c68,uVar11);
      _DAT_00179c68 = _DAT_00179c68 + uVar11;
      _DAT_00179c70 = _DAT_00179c70 - uVar11;
      memcpy(param_1 + uVar11 + 4,DAT_00179c6c,uVar8);
      DAT_00179c6c = (undefined4 *)((int)DAT_00179c6c + uVar8);
      DAT_00179c74 = DAT_00179c74 - uVar8;
      if (uVar11 == 0 && uVar8 == 0) {
        param_1[4] = 0;
        bw_debug(0,"additional_pkt");
      }
      _DAT_00179c78 = _DAT_00179c78 + 1;
      return 1;
    }
    if (DAT_00179c88 == '\0') {
      DAT_00179c88 = 1;
      return 3;
    }
  }
  return 0;
}
