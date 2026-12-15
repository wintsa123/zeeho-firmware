// 功能：销毁 Socket。
// 名称：destroySocket
// 地址：0x1720b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void destroySocket(void *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;

  ecLog(1,2,"INFO","[Socket]destroySocket begin");
  if (param_1 == (void *)0x0) {
    uVar1 = 3;
    pcVar3 = "[Socket]destroySocket sc is invalid";
    pcVar2 = "WARN";
  }
  else {
    close_(param_1);
    free(param_1);
    pcVar2 = "INFO";
    uVar1 = 2;
    pcVar3 = "[Socket]destroySocket end";
  }
  ecLog(1,uVar1,pcVar2,pcVar3);
  return;
}
