// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41012270、FUN_41004328，使用字符串 "ORIGIN"，并访问全局量 DAT_41016338，根据条件分支处理。
// 名称：FUN_41005b84
// 地址：0x41005b84
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41005b84(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_41012270(param_1,0x24);
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = 0;
  do {
    iVar1 = iVar1 + 1;
    iVar2 = FUN_41004328(iVar1,"ORIGIN");
    if (((iVar2 != 0) || (iVar2 = FUN_41004328(iVar1,"PLATFORM"), iVar2 != 0)) ||
       (iVar2 = FUN_41004328(iVar1,&DAT_41016338), iVar2 != 0)) {
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + iVar2;
    }
    iVar1 = FUN_41012270(iVar1,0x24);
  } while (iVar1 != 0);
  return iVar3;
}
