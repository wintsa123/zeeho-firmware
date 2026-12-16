// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_000337d8、FUN_000342d6、FUN_000238ee、free，使用字符串 "IEEE 802.11: Sending SA Query Request to %02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f33c
// 地址：0x2f33c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002f33c(int param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined1 *__ptr;
  int iVar2;

  FUN_000337a0(2,"IEEE 802.11: Sending SA Query Request to %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
               *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
  FUN_000337d8(2,"IEEE 802.11: SA Query Transaction ID",param_3);
  __ptr = (undefined1 *)FUN_000342d6(0x28);
  if (__ptr == (undefined1 *)0x0) {
    FUN_000337a0(2,"Failed to allocate buffer for SA Query Response frame");
    return;
  }
  __ptr[1] = 0;
  *__ptr = 0xd0;
  *(undefined4 *)(__ptr + 4) = *param_2;
  *(undefined2 *)(__ptr + 8) = *(undefined2 *)(param_2 + 1);
  *(undefined4 *)(__ptr + 10) = *(undefined4 *)(param_1 + 0x11);
  *(undefined2 *)(__ptr + 0xe) = *(undefined2 *)(param_1 + 0x15);
  *(undefined4 *)(__ptr + 0x10) = *(undefined4 *)(param_1 + 0x11);
  uVar1 = *(undefined2 *)(param_1 + 0x15);
  __ptr[0x19] = 0;
  *(undefined2 *)(__ptr + 0x14) = uVar1;
  __ptr[0x18] = 8;
  *(undefined2 *)(__ptr + 0x1a) = *param_3;
  iVar2 = FUN_000238ee(param_1,__ptr,0x1c,0,0,0,0);
  if (iVar2 < 0) {
    FUN_000337a0(3,"ieee802_11_send_sa_query_req: send failed");
  }
  free(__ptr);
  return;
}
