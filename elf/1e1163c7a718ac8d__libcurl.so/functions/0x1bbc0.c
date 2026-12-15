// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、getpeername、__errno_location、FUN_00046d4c、FUN_00020dc4，使用字符串 "getpeername() failed with errno %d: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bbc0
// 地址：0x1bbc0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001bbc0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  socklen_t local_1a0;
  undefined1 auStack_19c [4];
  sockaddr asStack_198 [8];
  undefined1 auStack_118 [256];

  local_1a0 = 0x80;
  memset(asStack_198,0,0x80);
  iVar1 = getpeername(*(int *)(param_1 + 0x94),asStack_198,&local_1a0);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    uVar3 = FUN_00046d4c(iVar1,auStack_118,0x100);
    FUN_00020dc4(param_3,"getpeername() failed with errno %d: %s",iVar1,uVar3);
    return;
  }
  iVar1 = FUN_0001e650(asStack_198,local_1a0,*param_2 + 0xac,auStack_19c);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    uVar3 = FUN_00046d4c(iVar1,auStack_118,0x100);
    FUN_00020dc4(param_3,"ssrem inet_ntop() failed with errno %d: %s",iVar1,uVar3);
    return;
  }
  return;
}
