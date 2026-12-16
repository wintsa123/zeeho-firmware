// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ea28、FUN_000974ee、FUN_000974ac、FUN_0008a950、FUN_00097222，使用字符串 "send:\'%s\'"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0007cb1c
// 地址：0x7cb1c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007cb1c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 4) != 0) {
    FUN_0009ea28();
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = FUN_000974ee(param_1,param_2);
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_000974ac("send:\'%s\'",uVar2);
    }
    FUN_0008a950("%s\r\n",uVar2);
  }
  FUN_00097222();
  return uVar2;
}
