// 功能：销毁头名映射结构：从尾部逐项取出条目并释放其字符串字段，最后释放条目数组内存
// 名称：FUN_004510ac
// 地址：0x4510ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004510ac(undefined4 *param_1)

{
  int iVar1;

  while (param_1[5] != 0) {
    iVar1 = FUN_0045118c(param_1,param_1[5] + -1);
    param_1[5] = param_1[5] + -1;
    aws_mem_release(*param_1,*(undefined4 *)(iVar1 + 4));
  }
  aws_mem_release(*param_1,param_1[3]);
  return;
}
