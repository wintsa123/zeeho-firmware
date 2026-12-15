// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001878c、FUN_00033476、FUN_0003cd9c、s、free，使用字符串 "CancelGetZoneData: Question %##s (%s) ThisQIn…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018c1c
// 地址：0x18c1c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00018c1c(undefined4 param_1,void *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)((int)param_2 + 0x33c) + 1;
  if (iVar2 != 0) {
    FUN_0001878c(param_1,(int)param_2 + 0x32c,param_3,iVar2,param_1,param_2);
    if (*(int *)((int)param_2 + 0x33c) != -1) {
      uVar1 = FUN_00033476(*(undefined2 *)((int)param_2 + 0x59c));
      FUN_0003cd9c(0,"CancelGetZoneData: Question %##s (%s) ThisQInterval %d not -1",
                   (int)param_2 + 0x49c,uVar1,*(undefined4 *)((int)param_2 + 0x33c));
    }
  }
  free(param_2);
  return;
}
