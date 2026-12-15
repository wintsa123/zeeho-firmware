// 功能：构建 prov_disc_request_p2p_ie。
// 名称：build_prov_disc_request_p2p_ie
// 地址：0x5bc4c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
build_prov_disc_request_p2p_ie
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 local_11c;
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  undefined1 local_112;
  undefined1 local_111;
  undefined1 local_110;
  undefined1 local_10f;
  char local_10e;
  undefined1 local_10d;
  undefined1 auStack_10c [6];
  undefined1 local_106;
  undefined1 local_105;
  undefined1 local_104;
  undefined1 local_103;
  undefined1 local_102;
  undefined1 local_101;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined1 local_fd;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined1 local_f8;
  char acStack_f7 [9];
  undefined1 auStack_ee [214];

  memset(&local_114,0,0xfc);
  local_11c = 0;
  local_118 = 0x50;
  local_117 = 0x6f;
  local_116 = 0x9a;
  local_115 = 9;
  local_114 = 2;
  local_112 = 0;
  local_113 = 2;
  local_111 = 0x27;
  if (*(char *)(param_1 + 0x38b) == '\0') {
    local_110 = 8;
  }
  else {
    local_110 = 10;
  }
  local_10f = 0xd;
  local_10d = (undefined1)(*(ushort *)(param_1 + 0x340) + 0x15 >> 8);
  local_10e = (char)*(ushort *)(param_1 + 0x340) + '\x15';
  _rtw_memcpy(auStack_10c,param_1 + 0x2f0,6);
  if (*(int *)(param_1 + 0x390) == 3) {
    local_105 = 0x80;
  }
  else {
    local_105 = 8;
  }
  local_106 = 0;
  local_104 = 0;
  local_103 = 8;
  local_102 = 0;
  local_101 = 0x50;
  local_100 = 0xf2;
  local_ff = 4;
  local_fe = 0;
  local_fd = 5;
  local_fc = 0;
  local_fb = 0x10;
  local_fa = 0x11;
  local_f9 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x340) >> 8);
  local_f8 = (undefined1)*(undefined2 *)(param_1 + 0x340);
  _rtw_memcpy(acStack_f7,param_1 + 800);
  uVar2 = (uint)*(ushort *)(param_1 + 0x340);
  iVar1 = uVar2 + 0x21;
  if (*(int *)(param_1 + 0x2e4) == 2) {
    acStack_f7[uVar2] = '\x0f';
    acStack_f7[uVar2 + 2] = (char)((uint)(param_4 + 6) >> 8);
    acStack_f7[uVar2 + 1] = (char)param_4 + '\x06';
    _rtw_memcpy(acStack_f7 + uVar2 + 3,param_5,6);
    _rtw_memcpy(auStack_ee + uVar2,param_3,param_4);
    iVar1 = param_4 + uVar2 + 0x2a;
  }
  rtw_set_ie(param_2,0xdd,iVar1,&local_118,&local_11c);
  return local_11c;
}
