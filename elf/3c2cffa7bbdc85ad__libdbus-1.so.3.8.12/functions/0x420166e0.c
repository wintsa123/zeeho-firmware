// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4dc、FUN_4202d6d0、FUN_4202d858、FUN_4201669c、FUN_4202d520，使用字符串 "REJECTED"，并访问全局量 DAT_42048c90，根据条件分支处理。
// 名称：FUN_420166e0
// 地址：0x420166e0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_420166e0(int param_1)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 auStack_28 [16];

  iVar1 = FUN_4202d4dc(auStack_28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_4202d6d0(auStack_28,"REJECTED");
  if (iVar1 != 0) {
    puVar4 = (undefined4 *)&DAT_42048c90;
    pcVar3 = "EXTERNAL";
    do {
      iVar1 = FUN_4202d6d0(auStack_28," ");
      if ((iVar1 == 0) || (iVar1 = FUN_4202d6d0(auStack_28,pcVar3), iVar1 == 0)) goto LAB_42016732;
      puVar4 = puVar4 + 10;
      pcVar3 = (char *)*puVar4;
    } while (pcVar3 != (char *)0x0);
    iVar1 = FUN_4202d6d0(auStack_28,"\r\n");
    if ((iVar1 != 0) &&
       (iVar1 = FUN_4202d858(auStack_28,0,param_1 + 0x18,*(undefined4 *)(param_1 + 0x1c)),
       iVar1 != 0)) {
      FUN_4201669c(param_1);
      iVar1 = *(int *)(param_1 + 0x7c) + 1;
      *(int *)(param_1 + 0x7c) = iVar1;
      if (iVar1 < *(int *)(param_1 + 0x80)) {
        puVar2 = &DAT_42048d40;
      }
      else {
        puVar2 = &DAT_42048d38;
      }
      *(undefined **)(param_1 + 0x28) = puVar2;
      FUN_4202d520(auStack_28);
      return 1;
    }
  }
LAB_42016732:
  FUN_4202d520(auStack_28);
  return 0;
}
