// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_0001122c、FUN_0001144e、FUN_00011470、FUN_000113a4，使用字符串 "%s ERROR: Unknown packet type "，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00011714
// 地址：0x11714
// 组件：chipcheck
// 反编译器：Ghidra 12.2

int FUN_00011714(char *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 local_1a;
  byte local_18 [4];
  int local_14;
  int local_10;
  int local_c;

  local_1a = 0xffff;
  switch(param_4) {
  case 0:
  case 0xe:
  case 0xf:
    local_c = 0;
    break;
  case 1:
  case 2:
  case 4:
    local_c = 1;
    break;
  default:
    printf("%s ERROR: Unknown packet type\n","Feasycom");
    return 0;
  }
  local_14 = FUN_0001122c((param_3 + 7) * 2);
  if (local_14 == 0) {
    local_14 = 0;
  }
  else {
    FUN_0001144e(local_14);
    local_18[0] = *param_1 << 3;
    param_1[3] = '\0';
    if (local_c != 0) {
      local_18[0] = param_1[4] + 0x80U | *param_1 << 3;
      param_1[4] = param_1[4] + '\x01';
      param_1[4] = param_1[4] & 7;
    }
    if (param_1[2] != '\0') {
      local_18[0] = local_18[0] | 0x40;
    }
    local_18[1] = (byte)param_4 | (byte)(param_3 << 4);
    local_18[2] = (byte)(param_3 >> 4);
    local_18[3] = ~(local_18[2] + local_18[1] + local_18[0]);
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      FUN_00011470(local_14,local_18[local_10]);
      if (param_1[2] != '\0') {
        FUN_000113a4(&local_1a,local_18[local_10]);
      }
    }
    for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
      FUN_00011470(local_14,*(undefined1 *)(local_10 + param_2));
      if (param_1[2] != '\0') {
        FUN_000113a4(&local_1a,*(undefined1 *)(local_10 + param_2));
      }
    }
    if (param_1[2] != '\0') {
      local_1a = FUN_00011188(local_1a);
      FUN_00011470(local_14,(char)((ushort)local_1a >> 8));
      FUN_00011470(local_14,(char)local_1a);
    }
    FUN_0001144e(local_14);
  }
  return local_14;
}
