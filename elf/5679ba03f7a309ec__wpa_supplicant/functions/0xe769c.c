// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla_data、FUN_000204c8、FUN_000dc644、memset、nla_len，使用字符串 "nl80211: New station %02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e769c
// 地址：0xe769c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e769c(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 auStack_b4 [32];
  undefined4 *local_94;

  if (*(int *)(param_3 + 0x18) != 0) {
    puVar1 = (undefined4 *)nla_data();
    FUN_000204c8(2,"nl80211: New station %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)puVar1,
                 *(undefined1 *)((int)puVar1 + 1),*(undefined1 *)((int)puVar1 + 2),
                 *(undefined1 *)((int)puVar1 + 3),*(undefined1 *)(puVar1 + 1),
                 *(undefined1 *)((int)puVar1 + 5));
    iVar2 = FUN_000dc644(*(undefined4 *)(param_1 + 0x224));
    if ((iVar2 == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0x23c) << 0x1c))) {
      if (*(int *)(param_1 + 0x224) != 1) {
        return;
      }
      memset(&local_c0,0,0xa8);
      local_c0 = *puVar1;
      uVar4 = 9;
      uVar5 = *param_2;
      local_bc = CONCAT22(local_bc._2_2_,*(undefined2 *)(puVar1 + 1));
    }
    else {
      if (*(int *)(param_3 + 0xa8) == 0) {
        uVar3 = 0;
        local_b8 = 0;
      }
      else {
        uVar3 = nla_data(*(int *)(param_3 + 0xa8));
        local_b8 = nla_len(*(undefined4 *)(param_3 + 0xa8));
      }
      FUN_00020888(2,"nl80211: Assoc Req IEs",uVar3,local_b8);
      uVar5 = *param_2;
      memset(auStack_b4,0,0x9c);
      uVar4 = 0;
      local_c0 = 0;
      local_bc = uVar3;
      local_94 = puVar1;
    }
    FUN_000d2318(uVar5,uVar4,&local_c0);
  }
  return;
}
