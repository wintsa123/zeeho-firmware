// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c1698，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c284c
// 地址：0x1c284c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001c284c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3344);
  iVar2 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3340);
  if (param_3 != 0 && param_2 != 0) {
    FUN_001c1698(param_1,param_2 - param_4,param_3 - param_4);
  }
  if (iVar2 - param_4 <= param_2 && param_3 != 0) {
    FUN_001c1698(param_1,param_2,param_3 - param_4,param_4);
  }
  if (param_3 < iVar1 - param_4 || param_2 == 0) {
    return;
  }
  FUN_001c1698(param_1,param_2 - param_4,param_3,param_4);
  return;
}
