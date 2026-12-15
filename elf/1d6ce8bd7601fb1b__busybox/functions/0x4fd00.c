// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b0c8，使用字符串 "(unknown)"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0004fd00
// 地址：0x4fd00
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fd00(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000d9a80;
  if (param_1 == 0) {
    if (*(char **)(DAT_000d9a80 + 0x84) != (char *)0x0) goto LAB_0004fd0e;
  }
  else if (*(char **)(DAT_000d9a80 + 0x84) == "(unknown)") {
    *(undefined4 *)(DAT_000d9a80 + 0x84) = 0;
  }
  iVar2 = FUN_0001b0c8(*(undefined4 *)(iVar1 + 0x84));
  if (iVar2 == 0) {
    *(char **)(iVar1 + 0x84) = "(unknown)";
  }
  else {
    *(int *)(iVar1 + 0x84) = iVar2;
  }
LAB_0004fd0e:
  return *(undefined4 *)(DAT_000d9a80 + 0x84);
}
