// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038028、strcmp、FUN_0003802c、FUN_0002c340，使用字符串 "tcp"，并访问全局量 DAT_00045690，根据条件分支处理。
// 名称：FUN_0002c54c
// 地址：0x2c54c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c54c(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  *param_2 = 0;
  __s1 = (char *)FUN_00038028();
  iVar1 = strcmp(__s1,"tcp");
  if ((iVar1 != 0) && (iVar1 = strcmp(__s1,"nonce-tcp"), iVar1 != 0)) {
    return 0;
  }
  uVar2 = FUN_0003802c(param_1,&DAT_00045690);
  uVar3 = FUN_0003802c(param_1,&DAT_00045698);
  uVar4 = FUN_0003802c(param_1,&DAT_000456a0);
  uVar5 = FUN_0003802c(param_1,"family");
  iVar1 = strcmp(__s1,"nonce-tcp");
  iVar1 = FUN_0002c340(uVar2,uVar3,uVar4,uVar5,param_3,iVar1 == 0);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
