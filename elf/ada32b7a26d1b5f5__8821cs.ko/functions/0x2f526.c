// 功能：实现 issue_p2p_GO_confirm：处理相关业务逻辑；调用 memset、_alloc_mgtxmitframe、printk、update_mgntframe_attrib、_rtw_memset，使用字符串 "%s%sRTW: [%s] In "，根据条件分支处理，读写参数对象字段。
// 名称：issue_p2p_GO_confirm
// 地址：0x2f526
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void issue_p2p_GO_confirm(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  undefined4 local_130;
  undefined1 local_12c;
  undefined2 local_12b;
  undefined1 local_129;
  undefined1 local_128;
  undefined2 local_127;
  undefined1 local_125;
  undefined1 local_124;
  undefined1 local_123;
  undefined2 local_122;
  undefined1 local_120;
  undefined1 local_11f;
  undefined1 local_11e;
  undefined1 local_11d;
  byte local_11c;
  undefined1 local_11b;
  undefined2 local_11a;
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  byte local_113;
  undefined1 local_112;
  short local_111;
  undefined1 auStack_10f [6];
  undefined1 auStack_109 [216];
  undefined1 local_31;
  undefined4 local_30;
  undefined1 local_2a;
  undefined1 local_29 [5];

  local_29[0] = 4;
  local_2a = 9;
  local_30 = 0x99a6f50;
  local_31 = 2;
  local_130 = 0;
  memset(&local_12c,0,0xfb);
  iVar2 = _alloc_mgtxmitframe(param_1 + 0x1098,0);
  if (iVar2 != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] In\n",&_LC1,&_LC1,"issue_p2p_GO_confirm");
    }
    update_mgntframe_attrib(param_1,iVar2 + 8);
    _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x70);
    iVar5 = *(int *)(iVar2 + 0xd8);
    *(undefined2 *)(iVar5 + 0x30) = 0;
    _rtw_memcpy(iVar5 + 0x34,param_2,6);
    _rtw_memcpy(iVar5 + 0x3a,param_1 + 0x47c8,6);
    _rtw_memcpy(iVar5 + 0x40,param_1 + 0x47c8,6);
    *(ushort *)(iVar5 + 0x46) = *(ushort *)(iVar5 + 0x46) & 0xf | *(short *)(param_1 + 0x70c) << 4;
    *(short *)(param_1 + 0x70c) = *(short *)(param_1 + 0x70c) + 1;
    *(ushort *)(iVar5 + 0x30) = *(ushort *)(iVar5 + 0x30) & 0xff03 | 0xd0;
    puVar1 = (undefined4 *)(iVar2 + 0x18);
    *puVar1 = 0x18;
    uVar3 = rtw_set_fixed_ie(iVar5 + 0x48,1,local_29,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,&local_2a,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,4,&local_30,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,&local_31,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,param_1 + 0x4440,puVar1);
    local_130 = 0x99a6f50;
    local_12c = 0;
    local_12b = 1;
    local_128 = 2;
    local_127 = 2;
    local_125 = 0x27;
    if (*(char *)(param_1 + 0x4483) == '\0') {
      local_124 = 0x10;
    }
    else {
      local_124 = 0x12;
    }
    local_123 = 0x11;
    local_122 = 5;
    local_120 = 0x58;
    local_11f = 0x58;
    local_11e = 4;
    local_129 = param_3;
    if (*(int *)(param_1 + 0x43dc) == 2) {
      local_11c = *(byte *)(param_1 + 0x443b);
      if (local_11c < 0xf) {
        local_11d = 0x51;
        local_115 = 0x51;
      }
      else {
        if ((byte)(local_11c - 0x24) < 0xd) {
          local_11d = 0x73;
        }
        else {
          local_11d = 0x7c;
        }
        if ((byte)(local_11c - 0x24) < 0xd) {
          local_115 = 0x73;
        }
        else {
          local_115 = 0x7c;
        }
      }
      local_116 = 4;
      local_117 = 0x58;
      local_118 = 0x58;
      local_11a = 6;
      local_11b = 0xb;
      local_114 = 1;
      cVar4 = '\x1e';
      local_113 = local_11c;
    }
    else {
      local_11c = *(byte *)(param_1 + 0x43f9);
      if (local_11c < 0xf) {
        local_11d = 0x51;
        local_115 = 0x51;
      }
      else {
        if ((byte)(local_11c - 0x24) < 0xd) {
          local_11d = 0x73;
        }
        else {
          local_11d = 0x7c;
        }
        if ((byte)(local_11c - 0x24) < 0xd) {
          local_115 = 0x73;
        }
        else {
          local_115 = 0x7c;
        }
      }
      local_116 = 4;
      local_117 = 0x58;
      local_118 = 0x58;
      local_11a = 6;
      local_11b = 0xb;
      local_114 = 1;
      local_113 = local_11c;
      if (*(int *)(param_1 + 0x43dc) == 3) {
        local_112 = 0xf;
        local_111 = *(byte *)(param_1 + 0x4461) + 6;
        _rtw_memcpy(auStack_10f,param_1 + 0x43e8,6);
        _rtw_memcpy(auStack_109,param_1 + 0x4441,*(undefined1 *)(param_1 + 0x4461));
        cVar4 = *(char *)(param_1 + 0x4461) + '\'';
      }
      else {
        cVar4 = '\x1e';
      }
    }
    uVar3 = rtw_set_ie(uVar3,0xdd,cVar4,&local_130,puVar1);
    iVar5 = build_nego_confirm_wfd_ie(param_1 + 0x40f8,uVar3);
    iVar5 = iVar5 + *(int *)(iVar2 + 0x18);
    *(int *)(iVar2 + 0x18) = iVar5;
    *(int *)(iVar2 + 0x1c) = iVar5;
    dump_mgntframe(param_1,iVar2);
  }
  return;
}
