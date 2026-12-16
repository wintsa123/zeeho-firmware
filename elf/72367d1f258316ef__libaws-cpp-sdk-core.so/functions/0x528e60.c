// 功能：s2nwirecipherscontain；入参 param_1、param_2、param_3、param_4，主要调用 memcmp，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00528e60
// 地址：0x528e60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00528e60(void *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint local_c;

  local_c = 0;
  while( true ) {
    if (param_3 <= local_c) {
      return 0;
    }
    iVar1 = memcmp(param_1,(void *)(param_4 * (local_c + 1) + -2 + param_2),2);
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  return 1;
}
