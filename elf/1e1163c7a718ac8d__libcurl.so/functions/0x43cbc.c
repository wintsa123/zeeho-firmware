// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cdc0，使用字符串 "EHLO %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043cbc
// 地址：0x43cbc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00043cbc(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined2 *)(iVar1 + 0x29c) = 0;
  *(undefined2 *)(iVar1 + 0x2a0) = 0;
  *(byte *)(iVar1 + 0x2ac) = *(byte *)(iVar1 + 0x2ac) & 0xed;
  iVar1 = FUN_0003cdc0(param_1,iVar1 + 0x248,"EHLO %s",*(undefined4 *)(iVar1 + 0x2a8));
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2a4) = 2;
  }
  return;
}
