// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、alloc_mgtxmitframe、update_mgntframe_attrib、_rtw_memset、_rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005b7ac
// 地址：0x5b7ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0005b7ac(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 local_8d;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  undefined1 local_84;
  undefined1 local_29;
  undefined4 local_28;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;

  iVar5 = *param_1;
  local_21 = 4;
  local_22 = 9;
  local_23 = *(undefined1 *)(param_3 + 7);
  local_28 = 0x99a6f50;
  local_29 = 8;
  local_8d = 0;
  memset(&local_8b,0,0x62);
  iVar2 = alloc_mgtxmitframe(iVar5 + 0x1098);
  if (iVar2 != 0) {
    update_mgntframe_attrib(iVar5,iVar2 + 8);
    _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x70);
    iVar4 = *(int *)(iVar2 + 0xd8);
    *(undefined2 *)(iVar4 + 0x30) = 0;
    _rtw_memcpy(iVar4 + 0x34,param_2,6);
    _rtw_memcpy(iVar4 + 0x3a,iVar5 + 0x47c8,6);
    _rtw_memcpy(iVar4 + 0x40,iVar5 + 0x47c8,6);
    *(ushort *)(iVar4 + 0x46) = *(ushort *)(iVar4 + 0x46) & 0xf | *(short *)(iVar5 + 0x70c) << 4;
    *(short *)(iVar5 + 0x70c) = *(short *)(iVar5 + 0x70c) + 1;
    *(ushort *)(iVar4 + 0x30) = *(ushort *)(iVar4 + 0x30) & 0xff03 | 0xd0;
    puVar1 = (undefined4 *)(iVar2 + 0x18);
    *puVar1 = 0x18;
    uVar3 = rtw_set_fixed_ie(iVar4 + 0x48,1,&local_21,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,&local_22,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,4,&local_28,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,&local_29,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,&local_23,puVar1);
    local_8d = 0x5000;
    local_8b = 0xf2;
    local_8a = 4;
    local_89 = 0x10;
    local_88 = 8;
    local_87 = 0;
    local_86 = 2;
    local_85 = (undefined1)((uint)param_4 >> 8);
    local_84 = (undefined1)param_4;
    uVar3 = rtw_set_ie(uVar3,0xdd,10,&local_8d,puVar1);
    iVar4 = build_provdisc_resp_wfd_ie(param_1,uVar3);
    iVar4 = iVar4 + *(int *)(iVar2 + 0x18);
    *(int *)(iVar2 + 0x18) = iVar4;
    *(int *)(iVar2 + 0x1c) = iVar4;
    dump_mgntframe(iVar5,iVar2);
  }
  return;
}
