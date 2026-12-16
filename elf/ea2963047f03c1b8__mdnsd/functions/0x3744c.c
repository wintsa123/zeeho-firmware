// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fcntl、listen、thunk_FUN_00012be0、FUN_0003cd9c、FUN_00036178，使用字符串 "%3d: Listening for incoming Unix Domain Socke…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0003744c
// 地址：0x3744c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003744c(int param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;

  uVar1 = fcntl(param_1,3,0);
  iVar2 = fcntl(param_1,4,uVar1 | 0x800);
  if (iVar2 == 0) {
    iVar2 = listen(param_1,100);
    if (iVar2 == 0) {
      iVar2 = thunk_FUN_00012be0(param_1,0x38225,0,0);
      if (iVar2 == 0) {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(1,"%3d: Listening for incoming Unix Domain Socket client requests",param_1);
        }
        DAT_0007e660 = param_1;
        return 1;
      }
      pcVar3 = "ERROR: could not add listen socket to event loop";
    }
    else {
      pcVar3 = "ERROR: could not listen on listen socket";
    }
  }
  else {
    pcVar3 = "ERROR: could not set listen socket to non-blocking mode";
  }
  FUN_00036178(pcVar3);
  return 0;
}
