// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000133fc、FUN_000133e4、FUN_00011cc4、putchar、puts，使用字符串 "Could not read pending message."，根据条件分支处理，包含循环遍历。
// 名称：FUN_000128c0
// 地址：0x128c0
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_000128c0(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int local_1024;
  char acStack_1020 [4096];

  bVar1 = true;
  while( true ) {
    iVar2 = FUN_000133fc(param_1);
    if (iVar2 == 0) {
      return;
    }
    local_1024 = 0xfff;
    iVar2 = FUN_000133e4(param_1,acStack_1020,&local_1024);
    if (iVar2 != 0) break;
    acStack_1020[local_1024] = '\0';
    if (param_3 == 0) {
      FUN_00011cc4(acStack_1020);
      if ((param_2 != 0) && (bVar1)) {
        putchar(10);
      }
      bVar1 = false;
      puts(acStack_1020);
    }
    else {
      FUN_00012410();
    }
  }
  puts("Could not read pending message.");
  return;
}
