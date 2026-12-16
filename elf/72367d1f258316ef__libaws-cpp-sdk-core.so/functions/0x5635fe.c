// 功能：判断指定长度内存是否全零：先按8字节块检查，再逐字节检查余数部分，找到非零字节返回0，全零返回1。
// 名称：FUN_005635fe
// 地址：0x5635fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005635fe(int param_1,uint param_2)

{
  int *piVar1;
  uint local_c;

  for (local_c = 0; local_c < param_2 >> 3; local_c = local_c + 1) {
    piVar1 = (int *)(local_c * 8 + param_1);
    if (piVar1[1] != 0 || *piVar1 != 0) {
      return 0;
    }
  }
  local_c = 0;
  while( true ) {
    if ((param_2 & 7) <= local_c) {
      return 1;
    }
    if (*(char *)(local_c + (param_2 >> 3) * 8 + param_1) != '\0') break;
    local_c = local_c + 1;
  }
  return 0;
}
