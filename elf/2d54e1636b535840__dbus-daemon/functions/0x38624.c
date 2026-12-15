// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_00030b60、FUN_00030ce8、FUN_000385e0、FUN_000309b0，使用字符串 "REJECTED"，并访问全局量 DAT_00058d8c，根据条件分支处理。
// 名称：FUN_00038624
// 地址：0x38624
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00038624(int param_1)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 auStack_28 [16];

  iVar1 = FUN_0003096c(auStack_28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00030b60(auStack_28,"REJECTED");
  if (iVar1 != 0) {
    puVar4 = (undefined4 *)&DAT_00058d8c;
    pcVar3 = "EXTERNAL";
    do {
      iVar1 = FUN_00030b60(auStack_28,&DAT_00040040);
      if ((iVar1 == 0) || (iVar1 = FUN_00030b60(auStack_28,pcVar3), iVar1 == 0)) goto LAB_00038676;
      puVar4 = puVar4 + 10;
      pcVar3 = (char *)*puVar4;
    } while (pcVar3 != (char *)0x0);
    iVar1 = FUN_00030b60(auStack_28,"\r\n");
    if ((iVar1 != 0) &&
       (iVar1 = FUN_00030ce8(auStack_28,0,param_1 + 0x18,*(undefined4 *)(param_1 + 0x1c)),
       iVar1 != 0)) {
      FUN_000385e0(param_1);
      iVar1 = *(int *)(param_1 + 0x7c) + 1;
      *(int *)(param_1 + 0x7c) = iVar1;
      if (iVar1 < *(int *)(param_1 + 0x80)) {
        puVar2 = &DAT_00058e3c;
      }
      else {
        puVar2 = &DAT_00058e34;
      }
      *(undefined **)(param_1 + 0x28) = puVar2;
      FUN_000309b0(auStack_28);
      return 1;
    }
  }
LAB_00038676:
  FUN_000309b0(auStack_28);
  return 0;
}
