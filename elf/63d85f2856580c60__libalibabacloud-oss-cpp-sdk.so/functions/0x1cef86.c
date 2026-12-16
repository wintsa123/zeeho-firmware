// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0x800、0x10000、0x1fffff。
// 名称：FUN_001cef86
// 地址：0x1cef86
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cef86(uint param_1,int param_2,int *param_3)

{
  byte *local_40;
  uint local_3c;
  undefined4 local_34 [10];

  local_34[8] = 0xbf;
  local_34[7] = 0x80;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0xc0;
  local_34[3] = 0xe0;
  local_34[4] = 0xf0;
  local_34[5] = 0xf8;
  local_34[6] = 0xfc;
  if (param_1 < 0x80) {
    *param_3 = 1;
  }
  else if (param_1 < 0x800) {
    *param_3 = 2;
  }
  else if (param_1 < 0x10000) {
    *param_3 = 3;
  }
  else {
    if (0x1fffff < param_1) {
      *param_3 = 0;
      return;
    }
    *param_3 = 4;
  }
  local_40 = (byte *)(param_2 + *param_3);
  local_3c = param_1;
  switch(*param_3) {
  case 4:
    local_40 = local_40 + -1;
    *local_40 = (byte)param_1 & 0x3f | 0x80;
    local_3c = param_1 >> 6;
  case 3:
    local_40 = local_40 + -1;
    *local_40 = (byte)local_3c & 0x3f | 0x80;
    local_3c = local_3c >> 6;
  case 2:
    local_40 = local_40 + -1;
    *local_40 = (byte)local_3c & 0x3f | 0x80;
    local_3c = local_3c >> 6;
  case 1:
    local_40[-1] = (byte)local_3c | (byte)local_34[*param_3];
    return;
  default:
    return;
  }
}
