// 功能：实现 rtk_notify_info_to_wifi：处理相关业务逻辑；调用 FUN_0001f620、udpsocket_send、memcpy、btcoex_chr_send、bw_debug，使用字符串 "bt info, length is 0x%x, polling_enable is 0x…"，并访问全局量 LAB_000219e8，根据条件分支处理。
// 名称：rtk_notify_info_to_wifi
// 地址：0x21960
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_notify_info_to_wifi(undefined4 param_1,size_t param_2,void *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte abStack_40 [4];
  undefined4 local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  int local_30;
  void *local_2c;

  bVar2 = rtk_prof[0xb3];
  bVar1 = rtk_prof[0xb2];
  local_34 = abStack_40;
  uVar7 = param_2 + 4 & 0xff;
  iVar3 = -(uVar7 + 10 & 0x1f8);
  local_38 = abStack_40 + iVar3;
  local_30 = uVar7 + 3;
  if (rtk_prof[0xd0] == '\0') {
    return;
  }
  uVar5 = (uint)rtk_prof[0xb3];
  local_2c = param_3;
  abStack_40[iVar3 + 2] = (byte)(param_2 + 4);
  abStack_40[iVar3 + 5] = (byte)param_1;
  abStack_40[iVar3 + 6] = (byte)param_2;
  abStack_40[iVar3 + 3] = bVar1;
  abStack_40[iVar3 + 4] = bVar2;
  abStack_40[iVar3] = 6;
  abStack_40[iVar3 + 1] = 0xfd;
  if (param_2 == 0) {
    FUN_0001f620("bt info, length is 0x%x, polling_enable is 0x%x, poiiling_interval is %x",4,bVar1)
    ;
    FUN_0001f620("bt info, reason is 0x%x, info length is 0x%x",param_1,0);
    if ((int)rtk_prof._188_4_ < 1) goto LAB_000219e8;
LAB_00021a5a:
    iVar3 = udpsocket_send(local_38,local_30);
  }
  else {
    puVar6 = (undefined1 *)((int)local_2c + -1);
    local_3c = uVar5;
    memcpy(abStack_40 + iVar3 + 7,local_2c,param_2);
    FUN_0001f620("bt info, length is 0x%x, polling_enable is 0x%x, poiiling_interval is %x",uVar7,
                 bVar1,local_3c);
    FUN_0001f620("bt info, reason is 0x%x, info length is 0x%x",param_1,param_2);
    puVar8 = puVar6 + param_2;
    iVar3 = 1 - (int)local_2c;
    do {
      puVar4 = puVar6 + iVar3;
      puVar6 = puVar6 + 1;
      FUN_0001f620("bt info[%d]: %02x",puVar4,*puVar6);
    } while (puVar8 != puVar6);
    if (0 < (int)rtk_prof._188_4_) goto LAB_00021a5a;
LAB_000219e8:
    if ((int)rtk_prof._184_4_ < 1) goto LAB_00021a66;
    iVar3 = btcoex_chr_send(local_38,local_30);
  }
  if (-1 < iVar3) {
    return;
  }
LAB_00021a66:
  bw_debug(stdout,"rtk_notify_info_to_wifi: udpsocket send error");
  return;
}
