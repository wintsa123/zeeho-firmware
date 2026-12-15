// 功能：实现 rtk_notify_info_to_wifi：处理相关业务逻辑；调用 FUN_0001b100、memcpy、btcoex_chr_send、udpsocket_send，使用字符串 "bt info, length is 0x%x, polling_enable is 0x…"，根据条件分支处理，包含循环遍历。
// 名称：rtk_notify_info_to_wifi
// 地址：0x1cd64
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_notify_info_to_wifi(undefined4 param_1,size_t param_2,void *param_3)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  int local_2c;

  bVar3 = rtk_prof[0xbc];
  uVar2 = rtk_prof[0xbb];
  local_30 = (undefined1 *)&local_38;
  uVar7 = param_2 + 4 & 0xff;
  iVar1 = -(uVar7 + 10 & 0x1f8);
  local_34 = (undefined1 *)((int)&local_38 + iVar1);
  local_2c = uVar7 + 3;
  if (rtk_prof[0xd8] == '\0') {
    return;
  }
  uVar5 = (uint)rtk_prof[0xbc];
  *(char *)((int)&local_38 + iVar1 + 2) = (char)(param_2 + 4);
  *(char *)((int)&local_34 + iVar1 + 1) = (char)param_1;
  *(char *)((int)&local_34 + iVar1 + 2) = (char)param_2;
  *(undefined1 *)((int)&local_38 + iVar1 + 3) = uVar2;
  *(byte *)((int)&local_34 + iVar1) = bVar3;
  *(undefined1 *)((int)&local_38 + iVar1) = 6;
  *(undefined1 *)((int)&local_38 + iVar1 + 1) = 0xfd;
  if (param_2 == 0) {
    FUN_0001b100("bt info, length is 0x%x, polling_enable is 0x%x, poiiling_interval is %x",4,uVar2)
    ;
    FUN_0001b100("bt info, reason is 0x%x, info length is 0x%x",param_1,0);
  }
  else {
    local_38 = uVar5;
    memcpy((void *)((int)&local_34 + iVar1 + 3),param_3,param_2);
    FUN_0001b100("bt info, length is 0x%x, polling_enable is 0x%x, poiiling_interval is %x",uVar7,
                 uVar2,local_38);
    FUN_0001b100("bt info, reason is 0x%x, info length is 0x%x",param_1,param_2);
    puVar6 = (undefined1 *)((int)param_3 + -1);
    puVar8 = puVar6 + param_2;
    do {
      puVar4 = puVar6 + (1 - (int)param_3);
      puVar6 = puVar6 + 1;
      FUN_0001b100("bt info[%d]: %02x",puVar4,*puVar6);
    } while (puVar8 != puVar6);
  }
  if ((int)rtk_prof._196_4_ < 1) {
    if (0 < (int)rtk_prof._192_4_) {
      btcoex_chr_send(local_34,local_2c);
    }
  }
  else {
    udpsocket_send(local_34,local_2c);
  }
  return;
}
