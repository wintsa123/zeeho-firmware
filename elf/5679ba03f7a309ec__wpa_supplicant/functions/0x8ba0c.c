// 功能：实现 thunk_FUN_0008b904：处理相关业务逻辑；调用 FUN_000204c8、FUN_0008b874、realloc、FUN_00024f92、FUN_000250fc，使用字符串 "%s: SA Query timer for STA %02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_0008b904
// 地址：0x8ba0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void thunk_FUN_0008b904(int param_1,int param_2)

{
  undefined2 uVar1;
  void *pvVar2;
  undefined1 *__ptr;
  int iVar3;
  int extraout_r1;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;

  FUN_000204c8(2,"%s: SA Query timer for STA %02x:%02x:%02x:%02x:%02x:%02x (count=%d)",
               *(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
               *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
               *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
               *(undefined1 *)(param_2 + 0xd),*(undefined4 *)(param_2 + 0xd8));
  if (((*(int *)(param_2 + 0xd8) < 1) || (iVar3 = FUN_0008b874(param_1,param_2), iVar3 == 0)) &&
     (*(int *)(param_2 + 0xd8) < 1000)) {
    iVar3 = *(int *)(param_2 + 0xd8) + 1;
    if ((-1 < iVar3) &&
       (pvVar2 = realloc(*(void **)(param_2 + 0xe0),iVar3 * 2), pvVar2 != (void *)0x0)) {
      if (*(int *)(param_2 + 0xd8) == 0) {
        FUN_00024f92(param_2 + 0xe4);
      }
      iVar5 = *(int *)(param_2 + 0xd8);
      *(void **)(param_2 + 0xe0) = pvVar2;
      *(int *)(param_2 + 0xd8) = iVar5 + 1;
      puVar7 = (undefined2 *)((int)pvVar2 + iVar5 * 2);
      iVar3 = FUN_000250fc(puVar7,2);
      if (iVar3 < 0) {
        *(undefined2 *)((int)pvVar2 + iVar5 * 2) = 0x3412;
      }
      uVar6 = *(uint *)(*(int *)(param_1 + 8) + 0x194);
      FUN_000ebfbc(uVar6,1000);
      puVar4 = (undefined4 *)(param_2 + 8);
      FUN_000256e6((uVar6 / 1000 << 10) / 1000,extraout_r1 << 10,0x8b905,param_1,param_2);
      FUN_00020d64(param_1,puVar4,1,1,"association SA Query attempt %d",
                   *(undefined4 *)(param_2 + 0xd8));
      FUN_000204c8(2,"IEEE 802.11: Sending SA Query Request to %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)puVar4,*(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
                   *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                   *(undefined1 *)(param_2 + 0xd));
      FUN_00020888(2,"IEEE 802.11: SA Query Transaction ID",puVar7);
      __ptr = (undefined1 *)FUN_000252ba(0x28);
      if (__ptr == (undefined1 *)0x0) {
        FUN_000204c8(2,"Failed to allocate buffer for SA Query Response frame");
        return;
      }
      __ptr[1] = 0;
      *__ptr = 0xd0;
      *(undefined4 *)(__ptr + 4) = *puVar4;
      *(undefined2 *)(__ptr + 8) = *(undefined2 *)(param_2 + 0xc);
      *(undefined4 *)(__ptr + 10) = *(undefined4 *)(param_1 + 0x11);
      *(undefined2 *)(__ptr + 0xe) = *(undefined2 *)(param_1 + 0x15);
      *(undefined4 *)(__ptr + 0x10) = *(undefined4 *)(param_1 + 0x11);
      uVar1 = *(undefined2 *)(param_1 + 0x15);
      __ptr[0x19] = 0;
      *(undefined2 *)(__ptr + 0x14) = uVar1;
      __ptr[0x18] = 8;
      *(undefined2 *)(__ptr + 0x1a) = *puVar7;
      iVar3 = FUN_000916f2(param_1,__ptr,0x1c,0,0,0,0);
      if (iVar3 < 0) {
        FUN_000204c8(3,"ieee802_11_send_sa_query_req: send failed");
      }
      free(__ptr);
      return;
    }
  }
  return;
}
