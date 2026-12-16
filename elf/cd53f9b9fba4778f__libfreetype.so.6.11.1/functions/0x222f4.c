// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "interpreter-version"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000222f4
// 地址：0x222f4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000222f4(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = strcmp(param_2,"interpreter-version");
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(param_1 + 0x44);
    return 0;
  }
  return 0xc;
}
