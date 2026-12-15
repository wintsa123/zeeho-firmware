// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "0123456789abcdef"，读写参数对象字段。
// 名称：FUN_415961c0
// 地址：0x415961c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415961c0(int *param_1,uint param_2)

{
  char cVar1;
  int iVar2;

  *(char *)*param_1 = "0123456789abcdef"[(param_2 >> 8 & 0xff) >> 4];
  *(char *)(*param_1 + 1) = "0123456789abcdef"[param_2 >> 8 & 0xf];
  iVar2 = *param_1;
  *param_1 = iVar2 + 2;
  cVar1 = "0123456789abcdef"[param_2 & 0xf];
  *(char *)(iVar2 + 2) = "0123456789abcdef"[(param_2 & 0xff) >> 4];
  *(char *)(*param_1 + 1) = cVar1;
  *param_1 = *param_1 + 2;
  return;
}
