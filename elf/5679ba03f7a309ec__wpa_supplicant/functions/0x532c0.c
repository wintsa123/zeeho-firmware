// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN_00020e90、strstr、FUN_00052890、FUN_0005dc9c，使用字符串 "[source]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000532c0
// 地址：0x532c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000532c0(int *param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;

  pcVar1 = strchr(param_3,0x20);
  if (pcVar1 != (char *)0x0) {
    pcVar1 = pcVar1 + 1;
    iVar2 = FUN_00020e90(100);
    if (iVar2 != 0) {
      pcVar3 = strstr(param_3,"[source]");
      if (pcVar3 == (char *)0x0) {
        iVar5 = 1;
      }
      else {
        FUN_00052890(iVar2,1,0,pcVar1);
        iVar5 = 2;
      }
      pcVar3 = strstr(param_3,"[pri-sink]");
      if (pcVar3 != (char *)0x0) {
        FUN_00052890(iVar2,iVar5,1,pcVar1);
        iVar5 = iVar5 + 1;
      }
      pcVar3 = strstr(param_3,"[sec-sink]");
      if (pcVar3 != (char *)0x0) {
        FUN_00052890(iVar2,iVar5,2,pcVar1);
        iVar5 = iVar5 + 1;
      }
      pcVar3 = strstr(param_3,"[source+sink]");
      if (pcVar3 != (char *)0x0) {
        FUN_00052890(iVar2,iVar5,3,pcVar1);
      }
      if (*(int *)(*param_1 + 0x90) == 0) {
        iVar5 = *(int *)(*param_1 + 0x60);
        uVar4 = 0;
        if (iVar5 != 0) {
          uVar4 = FUN_0005dc9c(iVar5,param_2,iVar2);
        }
      }
      else {
        uVar4 = 0;
      }
      FUN_00020f40(iVar2);
      return uVar4;
    }
  }
  return 0;
}
