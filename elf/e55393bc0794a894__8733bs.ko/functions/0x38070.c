// 功能：更新 sta_info。
// 名称：update_sta_info
// 地址：0x38070
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void update_sta_info(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_90 [128];

  VCS_update();
  if (*(char *)(param_1 + 0x57c) == '\0') {
    *(undefined1 *)(param_2 + 0xb60) = 0;
    *(undefined1 *)(param_2 + 0xb61) = 0;
    *(undefined1 *)(param_2 + 0xb62) = 0;
    *(undefined1 *)(param_2 + 0xb6e) = 0;
    *(undefined1 *)(param_2 + 0xb6f) = 0;
    *(undefined4 *)(param_2 + 0x224) = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0xb60) = 1;
    *(undefined1 *)(param_2 + 0xb61) = *(undefined1 *)(param_1 + 0x57d);
    *(char *)(param_2 + 0xb6c) = (char)((*(byte *)(param_1 + 0xb0a) & 0x1f) >> 2);
    iVar4 = param_1 + 0xb08;
    iVar3 = support_short_GI(param_1,iVar4,0);
    if (iVar3 != 0) {
      *(undefined1 *)(param_2 + 0xb6e) = 1;
    }
    iVar3 = support_short_GI(param_1,iVar4,1);
    if (iVar3 != 0) {
      *(undefined1 *)(param_2 + 0xb6f) = 1;
    }
    *(undefined4 *)(param_2 + 0x224) = 1;
    *(undefined1 *)(param_2 + 0xb72) = *(undefined1 *)(param_1 + 0x58e);
    *(undefined1 *)(param_2 + 0xb73) = *(undefined1 *)(param_1 + 0x58f);
    *(undefined1 *)(param_2 + 0xb74) = *(undefined1 *)(param_1 + 0x590);
    _rtw_memcpy(param_2 + 0xb77,iVar4,0x1a);
  }
  *(undefined1 *)(param_2 + 0xb6d) = *(undefined1 *)(param_1 + 0x6ca);
  *(undefined1 *)(param_2 + 0xb70) = 0;
  *(undefined1 *)(param_2 + 0xb71) = 0;
  *(uint *)(param_2 + 0x1c) = (uint)*(byte *)(param_1 + 0x6c9);
  if (*(int *)(param_1 + 0x564) != 0) {
    *(undefined4 *)(param_2 + 0x224) = 1;
  }
  uVar2 = rtw_get_tx_bw_mode(param_1,param_2);
  bVar1 = query_ra_short_GI(param_2,uVar2);
  *(byte *)(param_2 + 0x42) = *(byte *)(param_2 + 0x42) & 0xfd | (bVar1 & 1) << 1;
  update_ldpc_stbc_cap(param_2);
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  *(undefined4 *)(param_2 + 0x220) = 1;
  __local_bh_enable_ip(0x380fa,0x200);
  return;
}
