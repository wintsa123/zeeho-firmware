// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a9e8、FUN_00033bd0、id、FUN_0003bb0c，使用字符串 "Removing pending RADIUS message, since its id…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003beb4
// 地址：0x3beb4
// 组件：hostapd
// 反编译器：Ghidra 12.2

char FUN_0003beb4(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1[0xc];
  iVar4 = 0;
  cVar1 = *(char *)(param_1 + 0xe);
  *(char *)(param_1 + 0xe) = cVar1 + '\x01';
  while (iVar3 != 0) {
    iVar2 = FUN_0003a9e8(*(undefined4 *)(iVar3 + 8));
    if (*(char *)(iVar2 + 1) == cVar1) {
      FUN_00033bd0(*param_1,iVar3,4,1,"Removing pending RADIUS message, since its id (%d) is reused"
                   ,cVar1);
      if (iVar4 == 0) {
        param_1[0xc] = *(undefined4 *)(iVar3 + 0x34);
      }
      else {
        *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar3 + 0x34);
      }
      iVar2 = iVar3;
    }
    else {
      iVar2 = 0;
      iVar4 = iVar3;
    }
    iVar3 = *(int *)(iVar3 + 0x34);
    if (iVar2 != 0) {
      FUN_0003bb0c();
    }
  }
  return cVar1;
}
