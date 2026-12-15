// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4dc、FUN_4201693c、FUN_4202d520、FUN_420167a8、FUN_42017820，使用字符串 "client"，并访问全局量 DAT_42048d70，根据条件分支处理。
// 名称：FUN_420178ac
// 地址：0x420178ac
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_420178ac(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = FUN_4202d4dc(&local_28);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_4201693c(0x90);
    if (iVar2 == 0) {
      FUN_4202d520(&local_28);
    }
    else {
      *(undefined4 *)(iVar2 + 0x80) = local_28;
      *(undefined4 *)(iVar2 + 0x84) = uStack_24;
      *(undefined4 *)(iVar2 + 0x88) = uStack_20;
      *(undefined4 *)(iVar2 + 0x8c) = uStack_1c;
      *(undefined **)(iVar2 + 0x28) = &DAT_42048d70;
      *(char **)(iVar2 + 4) = "client";
      iVar1 = FUN_420167a8(iVar2,&DAT_42048c90);
      if (iVar1 == 0) {
        FUN_42017820(iVar2);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}
