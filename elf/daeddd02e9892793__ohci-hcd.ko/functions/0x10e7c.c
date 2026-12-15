// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 scnprintf，使用字符串 "%s %08x "，读写参数对象字段。
// 名称：FUN_00010e7c
// 地址：0x10e7c
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00010e7c(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;

  iVar1 = scnprintf(*param_3,*param_4,"%s %08x\n",param_1,param_2);
  *param_4 = *param_4 - iVar1;
  *param_3 = iVar1 + *param_3;
  return;
}
