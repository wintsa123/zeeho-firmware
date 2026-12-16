// 功能：实现 cnv_efuse_state_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x14c，返回处理结果。
// 名称：cnv_efuse_state_88xx
// 地址：0xc008c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cnv_efuse_state_88xx(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x14c);
  if (uVar1 == param_2 || 2 < uVar1) {
    return 0x44;
  }
  if (param_2 == 1) {
    if (uVar1 == 2) {
      return 0x44;
    }
  }
  else if (uVar1 == 0 && param_2 == 2) {
    return 0x44;
  }
  *(uint *)(param_1 + 0x14c) = param_2;
  return 0;
}
