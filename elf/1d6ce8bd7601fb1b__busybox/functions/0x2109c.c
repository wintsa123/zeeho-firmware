// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002105c、FUN_00020df4、FUN_0008603c，使用字符串 "last_modifying_cmd overrun"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0002109c
// 地址：0x2109c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0002109c(void)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 0x6c) != 0) {
    uVar2 = FUN_0002105c();
    iVar4 = *(int *)(iVar1 + 0x70);
    if (iVar4 < 0x7f) {
      *(int *)(iVar1 + 0x70) = iVar4 + 1;
      *(char *)(iVar1 + iVar4 + 0x428) = (char)uVar2;
    }
    else {
      FUN_00020df4("last_modifying_cmd overrun");
    }
    return uVar2;
  }
  pbVar3 = *(byte **)(DAT_000d9a80 + 0x74);
  if (pbVar3 != (byte *)0x0) {
    *(byte **)(DAT_000d9a80 + 0x74) = pbVar3 + 1;
    if (*pbVar3 != 0) {
      return (uint)*pbVar3;
    }
    FUN_0008603c(*(undefined4 *)(iVar1 + 0x78));
    *(undefined4 *)(iVar1 + 0x74) = 0;
    *(undefined4 *)(iVar1 + 0x78) = 0;
  }
  uVar2 = FUN_0002105c();
  return uVar2;
}
