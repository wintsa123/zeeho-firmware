// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlHashLookup，根据条件分支处理，返回处理结果。
// 名称：FUN_0007b97c
// 地址：0x7b97c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b97c(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = xmlHashLookup();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 0xd)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x18);
}
