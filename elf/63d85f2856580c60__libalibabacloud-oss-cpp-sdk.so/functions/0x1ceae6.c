// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001ceaa6、strlen、operator_new__、memcpy，读写参数对象字段。
// 名称：FUN_001ceae6
// 地址：0x1ceae6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001ceae6(uint *param_1,char *param_2,uint param_3)

{
  size_t sVar1;
  void *pvVar2;

  FUN_001ceaa6(param_1);
  sVar1 = strlen(param_2);
  pvVar2 = operator_new__(sVar1 + 1);
  param_1[1] = (uint)pvVar2;
  memcpy((void *)param_1[1],param_2,sVar1 + 1);
  param_1[2] = param_1[1] + sVar1;
  *param_1 = param_3 | 0x200;
  return;
}
