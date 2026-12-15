// 功能：解析 4 个十六进制字符为整数，遇到非法字符返回 0，用于 JSON \u 转义解析
// 名称：FUN_0031aa8c
// 地址：0x31aa8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0031aa8c(int param_1)

{
  uint local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  do {
    if (3 < local_10) {
      return local_c;
    }
    if ((*(byte *)(local_10 + param_1) < 0x30) || (0x39 < *(byte *)(local_10 + param_1))) {
      if ((*(byte *)(local_10 + param_1) < 0x41) || (0x46 < *(byte *)(local_10 + param_1))) {
        if ((*(byte *)(local_10 + param_1) < 0x61) || (0x66 < *(byte *)(local_10 + param_1))) {
          return 0;
        }
        local_c = local_c + (uint)*(byte *)(local_10 + param_1) + -0x57;
      }
      else {
        local_c = local_c + (uint)*(byte *)(local_10 + param_1) + -0x37;
      }
    }
    else {
      local_c = local_c + (uint)*(byte *)(local_10 + param_1) + -0x30;
    }
    if (local_10 < 3) {
      local_c = local_c << 4;
    }
    local_10 = local_10 + 1;
  } while( true );
}
