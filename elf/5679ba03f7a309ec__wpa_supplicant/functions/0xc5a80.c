// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000252ba、atoi、strchr、FUN_000204c8、free，使用字符串 "bgscan simple: Missing scan interval for high…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c5a80
// 地址：0xc5a80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000c5a80(int param_1,char *param_2,int param_3)

{
  int *__ptr;
  int iVar1;
  char *pcVar2;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_40 [8];
  int local_38;

  __ptr = (int *)FUN_000252ba(0x28);
  if (__ptr != (int *)0x0) {
    *__ptr = param_1;
    __ptr[1] = param_3;
    iVar1 = atoi(param_2);
    __ptr[6] = iVar1;
    pcVar2 = strchr(param_2,0x3a);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2 + 1);
      __ptr[3] = iVar3;
      pcVar2 = strchr(pcVar2 + 1,0x3a);
      if (pcVar2 == (char *)0x0) {
        FUN_000204c8(5,"bgscan simple: Missing scan interval for high signal");
        free(__ptr);
        return (int *)0x0;
      }
      iVar3 = atoi(pcVar2 + 1);
      __ptr[7] = iVar3;
    }
    if (iVar1 < 1) {
      __ptr[6] = 0x1e;
    }
    if (__ptr[7] < 1) {
      __ptr[7] = 0x1e;
    }
    FUN_000204c8(2,
                 "bgscan simple: Signal strength threshold %d  Short bgscan interval %d  Long bgscan interval %d"
                 ,__ptr[3],__ptr[6],__ptr[7]);
    if ((__ptr[3] != 0) &&
       ((pcVar4 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x138), pcVar4 == (code *)0x0 ||
        (iVar1 = (*pcVar4)(*(undefined4 *)(param_1 + 0x128),__ptr[3],4), iVar1 < 0)))) {
      FUN_000204c8(5,"bgscan simple: Failed to enable signal strength monitoring");
    }
    __ptr[2] = __ptr[6];
    iVar1 = FUN_000ebfd8(__ptr[7]);
    __ptr[5] = iVar1 + 1;
    if (((__ptr[3] != 0) && (iVar1 = FUN_000cf2f8(param_1,auStack_40), iVar1 == 0)) &&
       (__ptr[3] <= local_38)) {
      __ptr[2] = __ptr[7];
    }
    FUN_000204c8(2,"bgscan simple: Init scan interval: %d",__ptr[2]);
    FUN_000256e6(__ptr[2],0,0xc5c69,__ptr,0);
    FUN_00024f92(__ptr + 8);
  }
  return __ptr;
}
