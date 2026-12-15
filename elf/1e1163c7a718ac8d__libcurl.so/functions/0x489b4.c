// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、FUN_00046470，使用字符串 ";mode="，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000489b4
// 地址：0x489b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000489b4(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;

  *(undefined1 *)(param_2 + 0x313) = 4;
  pcVar1 = strstr(*(char **)(param_1 + 0xaec),";mode=");
  if ((pcVar1 == (char *)0x0) &&
     (pcVar1 = strstr(*(char **)(param_2 + 0x44),";mode="), pcVar1 == (char *)0x0)) {
    return 0;
  }
  *pcVar1 = '\0';
  iVar2 = FUN_00046470(pcVar1[6]);
  if ((iVar2 == 0x41) || (iVar2 == 0x4e)) {
    *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) | 0x40;
    return 0;
  }
  *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) & 0xbf;
  return 0;
}
