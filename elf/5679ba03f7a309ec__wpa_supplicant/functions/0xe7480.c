// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla_data、FUN_000204c8、FUN_000dc644、memset、FUN_000d2318，使用字符串 "nl80211: Delete station %02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e7480
// 地址：0xe7480
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e7480(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *local_b8;
  undefined2 local_b4 [82];

  if (*(int *)(param_3 + 0x18) != 0) {
    puVar1 = (undefined4 *)nla_data();
    FUN_000204c8(2,"nl80211: Delete station %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)puVar1,
                 *(undefined1 *)((int)puVar1 + 1),*(undefined1 *)((int)puVar1 + 2),
                 *(undefined1 *)((int)puVar1 + 3),*(undefined1 *)(puVar1 + 1),
                 *(undefined1 *)((int)puVar1 + 5));
    iVar2 = FUN_000dc644(*(undefined4 *)(param_1 + 0x224));
    if ((iVar2 == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0x23c) << 0x1c))) {
      if (*(int *)(param_1 + 0x224) != 1) {
        return;
      }
      memset(&local_b8,0,0xa8);
      local_b8 = (undefined4 *)*puVar1;
      uVar3 = 0x21;
      local_b4[0] = *(undefined2 *)(puVar1 + 1);
      uVar4 = *param_2;
    }
    else {
      uVar4 = *param_2;
      memset(local_b4,0,0xa4);
      uVar3 = 1;
      local_b8 = puVar1;
    }
    FUN_000d2318(uVar4,uVar3,&local_b8);
  }
  return;
}
