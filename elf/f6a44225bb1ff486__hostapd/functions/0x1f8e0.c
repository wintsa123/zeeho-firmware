// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0，使用字符串 "UNKNOWN"，并访问全局量 DAT_000889a4，根据条件分支处理。
// 名称：FUN_0001f8e0
// 地址：0x1f8e0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f8e0(int param_1,uint param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined *puVar2;
  char *pcVar3;

  if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
    puVar2 = &DAT_000889a4;
  }
  else {
    puVar2 = *(undefined **)**(undefined4 **)(param_1 + 0xc);
  }
  if (*(uint *)(param_1 + 0x20) < 7) {
    pcVar3 = *(char **)(&DAT_00089670 + *(uint *)(param_1 + 0x20) * 4);
  }
  else {
    pcVar3 = "UNKNOWN";
  }
  if (param_2 < 7) {
    pcVar1 = *(char **)(&DAT_00089670 + param_2 * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  FUN_000337a0(3,"%s: interface state %s->%s",puVar2,pcVar3,pcVar1,param_2,param_3);
  *(uint *)(param_1 + 0x20) = param_2;
  return;
}
