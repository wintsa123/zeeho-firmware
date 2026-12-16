// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00032dd8、FUN_00078e40、FUN_00033606、FUN_00078e50，使用字符串 "psk_hex"，并访问全局量 DAT_000a86fd，根据条件分支处理。
// 名称：FUN_0005ba88
// 地址：0x5ba88
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005ba88(undefined4 param_1,int param_2)

{
  size_t sVar1;
  char *__s;
  undefined1 auStack_54 [68];

  __s = *(char **)(param_2 + 0x38);
  if ((__s == (char *)0x0) || (sVar1 = strlen(__s), 0x3f < sVar1)) {
    if (*(int *)(param_2 + 0x5c) != 0) {
      FUN_00032dd8(auStack_54,0x41,param_2 + 0x3c,0x20);
      FUN_00078e40(param_1,"psk_hex",auStack_54);
      FUN_00033606(auStack_54,0x41);
    }
  }
  else {
    FUN_00078e50(param_1,&DAT_000a86fd,__s,sVar1);
  }
  return;
}
