// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、mDNS_Deregister_internal，使用字符串 "Initiating"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015f964
// 地址：0x15f964
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015f964(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  char *pcVar4;
  char *local_2c;

  *(int **)(param_1 + 0x1fcc) = param_2;
  local_2c = "Initiating  ";
  while( true ) {
    if (param_2 == (int *)0x0) break;
    cVar3 = (char)param_2[1];
    if (mDNS_LoggingEnabled != 0) {
      if (cVar3 == '\x01') {
        pcVar4 = "Accelerating";
      }
      else {
        pcVar4 = local_2c;
      }
      uVar1 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
      LogMsgWithLevel(3,"DeregLoop: %s deregistration for %p %02X %s",pcVar4,param_2,cVar3,uVar1);
      cVar3 = (char)param_2[1];
    }
    if (cVar3 == '\x01') {
      if (1 < *(byte *)((int)param_2 + 0x7e)) {
        *(undefined1 *)((int)param_2 + 0x7e) = 1;
        param_2[0x2e] = *(int *)(param_1 + 0xdc) - param_2[0x2d];
      }
    }
    else {
      mDNS_Deregister_internal(param_1,param_2);
    }
    piVar2 = *(int **)(param_1 + 0x1fcc);
    if (piVar2 == param_2) {
      param_2 = (int *)*param_2;
      *(int **)(param_1 + 0x1fcc) = param_2;
    }
    else {
      param_2 = piVar2;
    }
  }
  return;
}
