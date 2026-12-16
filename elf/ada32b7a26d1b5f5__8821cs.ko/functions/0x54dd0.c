// 功能：实现 rtw_ap_addr_resolve：解析输入并执行相应处理流程；调用 _rtw_open_pktfile、_rtw_pktfile_read、_rtw_init_listhead、_rtw_memcpy、FUN_0004f0f4，操作全局量 LAB_00054e76，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ap_addr_resolve
// 地址：0x54dd0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_ap_addr_resolve(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
                   )

{
  byte bVar1;
  int iVar2;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [28];

  _rtw_open_pktfile(param_4,auStack_30);
  iVar2 = _rtw_pktfile_read(auStack_30,&local_3e,0xe);
  if (iVar2 != 0xe) {
    return 0;
  }
  *(undefined4 *)(param_3 + 0xcc) = param_4;
  _rtw_init_listhead(param_5);
  if ((local_3e & 1) == 0) {
    _rtw_memcpy(param_3 + 0x4b,&local_3e,6);
    _rtw_memcpy(param_3 + 0x51,auStack_38,6);
    _rtw_memcpy(param_3 + 0x57,param_1 + 0x47c8,6);
    _rtw_memcpy(param_3 + 0x5d,param_3 + 0x4b,6);
    return 1;
  }
  bVar1 = *(byte *)(param_1 + 0x4861);
  if (((bVar1 & 1) == 0) &&
     (((bVar1 & 4) == 0 ||
      ((local_3d & local_3e & local_3c & local_3b & local_3a & local_39) != 0xff)))) {
    if ((bVar1 & 8) == 0) goto LAB_00054e76;
    if (local_3e == 1) {
      if ((local_3d != 0) || (local_3c != 0x5e)) goto LAB_00054e76;
    }
    else if ((local_3e != 0x33) || ((local_3d != 0x33 || (local_3c == 0xff)))) goto LAB_00054e76;
  }
  if ((*(char *)(param_1 + 0x2edb) == '\0') &&
     ((0x40 < *(uint *)(param_1 + 0x10d4) &&
      (iVar2 = FUN_0004f0f4(param_1,&local_3e,auStack_38,0,param_2,param_5), iVar2 == 0)))) {
    return 10;
  }
LAB_00054e76:
  _rtw_memcpy(param_3 + 0x4b,&local_3e,6);
  _rtw_memcpy(param_3 + 0x51,auStack_38,6);
  _rtw_memcpy(param_3 + 0x57,param_1 + 0x47c8,6);
  _rtw_memcpy(param_3 + 0x5d,param_3 + 0x4b,6);
  return 1;
}
