// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cdc0，使用字符串 "PBSZ %d"，并访问全局量 DAT_0005a5f8，根据条件分支处理。
// 名称：FUN_000261f8
// 地址：0x261f8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000261f8(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc) + 0x248;
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x1b2) << 0x1b) < 0) {
    iVar1 = FUN_0003cdc0(param_1,iVar1,"PBSZ %d",0);
    if (iVar1 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 6;
    }
  }
  else {
    iVar1 = FUN_0003cdc0(param_1,iVar1,"%s",&DAT_0005a5f8);
    if (iVar1 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 9;
      return;
    }
  }
  return;
}
