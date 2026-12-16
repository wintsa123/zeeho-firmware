// 功能：实现 ecMap_isKey：检查条件或比较数据并返回判断结果；调用 FUN_0016f8f4，读写参数对象字段，返回处理结果。
// 名称：ecMap_isKey
// 地址：0x16f9b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ecMap_isKey(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0016f8f4(param_1,param_1 + 4,param_2,param_4,param_4);
  return iVar1 != 0;
}
