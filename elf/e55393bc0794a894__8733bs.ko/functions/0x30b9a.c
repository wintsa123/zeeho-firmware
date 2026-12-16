// 功能：实现 issue_p2p_provision_request：处理相关业务逻辑；调用 memset、_alloc_mgtxmitframe、printk、update_mgntframe_attrib、_rtw_memset，使用字符串 "%s%sRTW: [%s] In "，根据条件分支处理，读写参数对象字段。
// 名称：issue_p2p_provision_request
// 地址：0x30b9a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void issue_p2p_provision_request
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_95;
  undefined2 local_91;
  undefined2 local_8f;
  undefined1 local_8d;
  undefined2 local_8c;
  undefined2 local_8a;
  ushort local_88;
  undefined1 local_31;
  undefined4 local_30;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29 [5];

  local_29[0] = 4;
  local_2a = 9;
  local_2b = 1;
  local_30 = 0x99a6f50;
  local_31 = 7;
  local_95 = local_95 & 0xffff0000;
  memset((void *)((int)&local_95 + 2),0,0x62);
  iVar2 = _alloc_mgtxmitframe(param_1 + 0x1038,0);
  if (iVar2 != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] In\n",&_LC1,&_LC1,"issue_p2p_provision_request");
    }
    update_mgntframe_attrib(param_1,iVar2 + 8);
    _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x68);
    iVar5 = *(int *)(iVar2 + 0xd8);
    *(undefined2 *)(iVar5 + 0x28) = 0;
    _rtw_memcpy(iVar5 + 0x2c,param_4,6);
    _rtw_memcpy(iVar5 + 0x32,param_1 + 0x4760,6);
    _rtw_memcpy(iVar5 + 0x38,param_4,6);
    *(ushort *)(iVar5 + 0x3e) = *(ushort *)(iVar5 + 0x3e) & 0xf | *(short *)(param_1 + 0x6c4) << 4;
    *(short *)(param_1 + 0x6c4) = *(short *)(param_1 + 0x6c4) + 1;
    *(ushort *)(iVar5 + 0x28) = *(ushort *)(iVar5 + 0x28) & 0xff03 | 0xd0;
    puVar1 = (undefined4 *)(iVar2 + 0x18);
    *puVar1 = 0x18;
    uVar3 = rtw_set_fixed_ie(iVar5 + 0x40,1,local_29,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,&local_2a,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,4,&local_30,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,&local_31,puVar1);
    iVar5 = rtw_set_fixed_ie(uVar3,1,&local_2b,puVar1);
    iVar4 = build_prov_disc_request_p2p_ie(param_1 + 0x4090,iVar5,param_2,param_3,param_4);
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar4;
    local_95 = 0x4f25000;
    local_91 = 0x4a10;
    local_8f = 0x100;
    local_8d = 0x10;
    local_8c = 0x810;
    local_8a = 0x200;
    local_88 = *(ushort *)(param_1 + 0x4134) << 8 | *(ushort *)(param_1 + 0x4134) >> 8;
    uVar3 = rtw_set_ie(iVar4 + iVar5,0xdd,0xf,&local_95,puVar1);
    iVar5 = build_provdisc_req_wfd_ie(param_1 + 0x4090,uVar3);
    iVar5 = iVar5 + *(int *)(iVar2 + 0x18);
    *(int *)(iVar2 + 0x18) = iVar5;
    *(int *)(iVar2 + 0x1c) = iVar5;
    dump_mgntframe(param_1,iVar2);
  }
  return;
}
