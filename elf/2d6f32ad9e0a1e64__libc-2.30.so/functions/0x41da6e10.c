// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strerror_r、FUN_41db7a70，使用字符串 "%s%s%s "，并访问全局量 DAT_41e45c00，根据条件分支处理。
// 名称：FUN_41da6e10
// 地址：0x41da6e10
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41da6e10(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  char acStack_410 [1024];

  if (param_2 == (char *)0x0) {
    puVar2 = &DAT_41e45c00;
    param_2 = "";
  }
  else if (*param_2 == '\0') {
    puVar2 = &DAT_41e45c00;
    param_2 = "";
  }
  else {
    puVar2 = &DAT_41e476f8;
  }
  pcVar1 = strerror_r(param_3,acStack_410,0x400);
  FUN_41db7a70(param_1,"%s%s%s\n",param_2,puVar2,pcVar1);
  return;
}
