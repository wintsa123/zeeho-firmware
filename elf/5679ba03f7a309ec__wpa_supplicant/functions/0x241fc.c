// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00020a34、free，使用字符串 "WMM AC: Del TS ac=%d tsid=%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000241fc
// 地址：0x241fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000241fc(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = param_1 + (param_2 * 3 + param_3) * 4;
  iVar4 = *(int *)(iVar2 + 0xde4);
  if (iVar4 != 0) {
    uVar3 = (*(byte *)(iVar4 + 8) & 0x1f) >> 1;
    FUN_000204c8(2,"WMM AC: Del TS ac=%d tsid=%d",param_2,uVar3);
    if ((*(byte *)(iVar4 + 8) & 0x7f) >> 5 != 1) {
      pcVar1 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x1b8);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(*(undefined4 *)(param_1 + 0x128),uVar3,param_1 + 0xdc);
      }
    }
    FUN_00020a34(param_1,3,"TSPEC-REMOVED tsid=%d addr=%02x:%02x:%02x:%02x:%02x:%02x",uVar3,
                 *(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd),
                 *(undefined1 *)(param_1 + 0xde),*(undefined1 *)(param_1 + 0xdf),
                 *(undefined1 *)(param_1 + 0xe0),*(undefined1 *)(param_1 + 0xe1));
    free(*(void **)(iVar2 + 0xde4));
    *(undefined4 *)(iVar2 + 0xde4) = 0;
  }
  return;
}
