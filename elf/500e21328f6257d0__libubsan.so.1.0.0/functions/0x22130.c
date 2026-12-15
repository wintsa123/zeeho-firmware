// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "%s"，并访问全局量 LAB_00014170。
// 名称：FUN_00022130
// 地址：0x22130
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00022130(undefined4 param_1)

{
  (*(code *)&LAB_00014170)(6,"%s",param_1);
  return;
}
