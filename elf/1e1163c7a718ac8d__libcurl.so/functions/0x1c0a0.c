// 功能：内部函数：作为内部辅助例程执行数据处理；调用 recv、__errno_location、FUN_00046d4c、FUN_00020dc4，使用字符串 "Recv failure: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c0a0
// 地址：0x1c0a0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

ssize_t FUN_0001c0a0(int *param_1,void *param_2,size_t param_3,undefined4 *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_118 [256];

  iVar4 = *(int *)(*param_1 + 8);
  *param_4 = 0;
  sVar1 = recv(*(int *)(iVar4 + 0x94),param_2,param_3,0);
  if (sVar1 != -1) {
    return sVar1;
  }
  piVar2 = __errno_location();
  iVar4 = *piVar2;
  if (iVar4 == 4 || iVar4 == 0xb) {
    *param_4 = 0x51;
    return -1;
  }
  iVar5 = param_1[1];
  uVar3 = FUN_00046d4c(iVar4,auStack_118,0x100);
  FUN_00020dc4(iVar5,"Recv failure: %s",uVar3);
  *(int *)(param_1[1] + 0x840) = iVar4;
  *param_4 = 0x38;
  return -1;
}
