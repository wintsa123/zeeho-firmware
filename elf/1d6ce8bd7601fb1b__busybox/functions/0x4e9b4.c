// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084b14、FUN_0009e9fa、FUN_00055bcc，使用字符串 "%um%u.%03us%c"，包含循环遍历。
// 名称：FUN_0004e9b4
// 地址：0x4e9b4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e9b4(void)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  uint auStack_28 [4];

  pcVar3 = " ";
  uVar1 = FUN_00084b14(2);
  FUN_0009e9fa(auStack_28);
  do {
    uVar2 = *(uint *)((int)auStack_28 + (uint)(byte)pcVar3[1]) / uVar1;
    FUN_00055bcc("%um%u.%03us%c",uVar2 / 0x3c,uVar2 % 0x3c,
                 ((*(uint *)((int)auStack_28 + (uint)(byte)pcVar3[1]) - uVar1 * uVar2) * 1000) /
                 uVar1,*pcVar3);
    pcVar3 = pcVar3 + 2;
  } while (*pcVar3 != '\0');
  return;
}
