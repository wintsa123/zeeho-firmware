// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0002472c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024784
// 地址：0x24784
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00024784(int param_1,undefined4 *param_2,ushort param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte local_118 [7];
  undefined1 local_111;
  undefined1 local_110;
  undefined1 local_10f;

  memset(local_118,0,0x100);
  local_118[0] = 1;
  local_118[1] = 2;
  local_118[2] = 0xfd;
  local_118[5] = (byte)param_3;
  local_118[3] = local_118[5] * '\x04' + 6;
  local_118[4] = (char)param_4 + -0x80;
  if (param_4 == 1) {
    uVar3 = param_1 + 0x80;
    local_118[6] = (char)uVar3 * '\x04';
    local_111 = (undefined1)((uVar3 & 0x3fff) >> 6);
    local_110 = (undefined1)((uVar3 & 0x3fffff) >> 0xe);
    local_10f = (undefined1)((uVar3 & 0x3fffffff) >> 0x16);
  }
  else {
    local_118[6] = (byte)param_1;
    local_111 = (undefined1)((uint)param_1 >> 8);
    local_110 = (undefined1)((uint)param_1 >> 0x10);
    local_10f = (undefined1)((uint)param_1 >> 0x18);
  }
  for (uVar1 = 0; uVar1 < param_3; uVar1 = uVar1 + 1) {
    uVar3 = (uint)(ushort)(uVar1 * 4 + 10);
    uVar2 = *param_2;
    local_118[uVar3] = (byte)uVar2;
    local_118[uVar3 + 1] = (byte)((uint)uVar2 >> 8);
    local_118[uVar3 + 2] = (byte)((uint)uVar2 >> 0x10);
    local_118[uVar3 + 3] = (byte)((uint)uVar2 >> 0x18);
    param_2 = param_2 + 1;
  }
  FUN_0002472c(local_118,local_118[3] + 4);
  return;
}
