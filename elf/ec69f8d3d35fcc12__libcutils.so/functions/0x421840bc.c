// 功能：实现 str_parms_has_key：检查条件或比较数据并返回判断结果；调用 hashmapGet，返回处理结果。
// 名称：str_parms_has_key
// 地址：0x421840bc
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

bool str_parms_has_key(undefined4 *param_1)

{
  int iVar1;

  iVar1 = hashmapGet(*param_1);
  return iVar1 != 0;
}
