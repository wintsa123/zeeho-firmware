// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0002e8d8、FUN_0002eaa6、FUN_0000a2b6、FUN_00027e44，操作全局量 DAT_0003e5f4、DAT_0003e5f8，根据条件分支处理。
// 名称：FUN_0002f14c
// 地址：0x2f14c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002f14c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_3c [20];
  undefined4 local_28;

  FUN_0000a172(&DAT_0003e5f4);
  local_28 = param_1;
  iVar1 = FUN_0002e8d8(&DAT_0003e5f8,auStack_3c);
  FUN_0002eaa6(&DAT_0003e5f8,iVar1);
  FUN_0000a2b6(&DAT_0003e5f4);
  uVar3 = *(undefined4 *)(iVar1 + 0x14);
  uVar4 = *(undefined4 *)(iVar1 + 0x18);
  if ((DAT_0003e3d4 != '\0') && (iVar2 = FUN_00027e44(uVar3), iVar2 != 0)) {
    FUN_00008f78(uVar3,0x5a,uVar4);
  }
  FUN_00025194(*(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x14),
               *(undefined4 *)(iVar1 + 0x18));
  FUN_00027648(iVar1);
  return;
}
