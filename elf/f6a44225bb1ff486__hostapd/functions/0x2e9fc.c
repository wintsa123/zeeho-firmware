// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、malloc、memcpy、FUN_00058266、free，使用字符串 "RSN: Could not find pre-authentication interf…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e9fc
// 地址：0x2e9fc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002e9fc(int param_1,int param_2,void *param_3,size_t param_4)

{
  undefined2 uVar1;
  undefined4 *__ptr;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  size_t sVar5;

  piVar3 = *(int **)(param_1 + 0x558);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      FUN_000337a0(2,
                   "RSN: Could not find pre-authentication interface for %02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
      return;
    }
    if ((int *)*(int *)(param_2 + 0xa0) == piVar3) break;
    piVar3 = (int *)*piVar3;
  }
  iVar2 = param_2;
  pvVar4 = param_3;
  sVar5 = param_4;
  __ptr = malloc(param_4 + 0xe);
  if (__ptr == (undefined4 *)0x0) {
    return;
  }
  uVar1 = *(undefined2 *)(param_2 + 0xc);
  *__ptr = *(undefined4 *)(param_2 + 8);
  *(undefined2 *)(__ptr + 1) = uVar1;
  *(undefined4 *)((int)__ptr + 6) = *(undefined4 *)(param_1 + 0x11);
  *(undefined2 *)((int)__ptr + 10) = *(undefined2 *)(param_1 + 0x15);
  *(undefined2 *)(__ptr + 3) = 0xc788;
  memcpy((void *)((int)__ptr + 0xe),param_3,param_4);
  iVar2 = FUN_00058266(piVar3[2],(undefined4 *)(param_2 + 8),0x88c7,__ptr,param_4 + 0xe,iVar2,pvVar4
                       ,sVar5);
  if (iVar2 < 0) {
    FUN_000337a0(5,"Failed to send preauth packet using l2_packet_send\n");
  }
  free(__ptr);
  return;
}
