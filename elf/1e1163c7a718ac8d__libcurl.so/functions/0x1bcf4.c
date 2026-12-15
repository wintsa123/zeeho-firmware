// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、getsockname、__errno_location、FUN_00046d4c、FUN_00020dc4，使用字符串 "getsockname() failed with errno %d: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bcf4
// 地址：0x1bcf4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bcf4(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  socklen_t local_19c;
  sockaddr asStack_198 [8];
  undefined1 auStack_118 [256];

  local_19c = 0x80;
  memset(asStack_198,0,0x80);
  iVar1 = getsockname(*(int *)(param_1 + 0x94),asStack_198,&local_19c);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    uVar3 = FUN_00046d4c(iVar1,auStack_118,0x100);
    FUN_00020dc4(param_2,"getsockname() failed with errno %d: %s",iVar1,uVar3);
    return 2;
  }
  iVar1 = FUN_0001e650(asStack_198,local_19c,param_1 + 0xec,param_1 + 0x11c);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    uVar3 = FUN_00046d4c(iVar1,auStack_118,0x100);
    FUN_00020dc4(param_2,"ssloc inet_ntop() failed with errno %d: %s",iVar1,uVar3);
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
