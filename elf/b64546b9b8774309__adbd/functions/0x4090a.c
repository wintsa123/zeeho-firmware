// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。
// 名称：FUN_0004090a
// 地址：0x4090a
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0004090a(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  byte *local_1c;
  uint local_10;
  uint local_c;

  local_c = 0;
  if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
    local_c = 0;
  }
  else {
    local_10 = 0x100;
    for (local_1c = param_1; *local_1c != 0; local_1c = local_1c + 1) {
      uVar2 = local_10 | *local_1c;
      local_10 = local_10 + 0x100;
      uVar1 = 0x20 - ((uVar2 ^ uVar2 >> 2) & 0xf) & 0x1f;
      local_c = uVar2 * uVar2 ^ (local_c >> uVar1 | local_c << 0x20 - uVar1);
    }
    local_c = local_c ^ local_c >> 0x10;
  }
  return local_c;
}
