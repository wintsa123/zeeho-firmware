// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80、LAB_0006b776，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006b764
// 地址：0x6b764
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006b764(void)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = DAT_000d9a80;
  if (*(byte *)(DAT_000d9a80 + 0x47) < 5) {
    uVar2 = 5;
  }
  else {
    if (*(byte *)(DAT_000d9a80 + 0x47) < 10) goto LAB_0006b776;
    uVar2 = 9;
  }
  *(undefined1 *)(DAT_000d9a80 + 0x47) = uVar2;
LAB_0006b776:
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined1 *)(iVar1 + 0x45) = 0x10;
  return;
}
