// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000a9476
// 地址：0xa9476
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000a9476(char *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  byte *local_20;
  char *local_1c;
  uint local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  local_20 = param_2;
  local_1c = param_1;
  for (local_c = param_3; 0 < local_c; local_c = local_c + -3) {
    if (local_c < 3) {
      local_14 = (uint)*local_20 << 0x10;
      if (local_c == 2) {
        local_14 = (uint)local_20[1] << 8 | local_14;
      }
      *local_1c = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [local_14 >> 0x12];
      local_1c[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                    [local_14 >> 0xc & 0x3f];
      if (local_c == 1) {
        cVar2 = '=';
      }
      else {
        cVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                [local_14 >> 6 & 0x3f];
      }
      local_1c[2] = cVar2;
      local_1c[3] = '=';
    }
    else {
      uVar3 = (uint)local_20[1] << 8 | (uint)*local_20 << 0x10;
      bVar1 = local_20[2];
      *local_1c = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[*local_20 >> 2]
      ;
      local_1c[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                    [uVar3 >> 0xc & 0x3f];
      local_1c[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                    [(uVar3 | bVar1) >> 6 & 0x3f];
      local_1c[3] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1 & 0x3f]
      ;
    }
    local_1c = local_1c + 4;
    local_10 = local_10 + 4;
    local_20 = local_20 + 3;
  }
  *local_1c = '\0';
  return local_10;
}
