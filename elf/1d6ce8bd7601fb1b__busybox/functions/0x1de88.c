// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ed02、FUN_0009ec7e、FUN_00084f14、FUN_0008b934、FUN_00098612，使用字符串 "ENV"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001de88
// 地址：0x1de88
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001de88(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  iVar1 = FUN_0009ed02();
  iVar2 = FUN_0009ec7e();
  if (iVar1 == iVar2) {
    uVar3 = 0;
  }
  else {
    pcVar4 = "ENV";
    do {
      FUN_00084f14(pcVar4);
      iVar1 = FUN_0008b934(pcVar4);
      pcVar4 = pcVar4 + iVar1 + 1;
    } while (*pcVar4 != '\0');
    FUN_00098612("PATH=/sbin:/usr/sbin:/bin:/usr/bin");
    uVar3 = 1;
  }
  return uVar3;
}
