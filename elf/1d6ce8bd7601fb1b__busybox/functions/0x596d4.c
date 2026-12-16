// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00059670，使用字符串 "fail:"，并访问全局量 DAT_000d9230。
// 名称：FUN_000596d4
// 地址：0x596d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000596d4(undefined4 param_1)

{
  DAT_000d9230 = DAT_000d9230 + 1;
  FUN_00059670("fail: ",param_1);
  return;
}
