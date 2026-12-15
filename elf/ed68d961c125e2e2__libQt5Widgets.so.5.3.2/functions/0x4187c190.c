// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187ca50、FUN_4187cae2、FUN_4187aacc，读写参数对象字段。
// 名称：FUN_4187c190
// 地址：0x4187c190
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187c190(int param_1,int param_2,int param_3,int param_4)

{
  int local_14;

  local_14 = param_2;
  FUN_4187ca50(param_1,param_3 + 1,param_4 + 1,param_4,param_1);
  *(int *)(local_14 + 0xc) = param_3;
  *(int *)(local_14 + 4) = param_3;
  *(int *)(local_14 + 0x10) = param_4;
  *(int *)(local_14 + 8) = param_4;
  FUN_4187cae2(param_1 + 0x94,&local_14);
  *(byte *)(param_1 + 0xc4) = *(byte *)(param_1 + 0xc4) | 4;
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  FUN_4187aacc(param_1,param_3,param_4);
  return;
}
