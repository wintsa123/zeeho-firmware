// 功能：实现 cnv_efuse_state_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128，返回处理结果。
// 名称：cnv_efuse_state_87xx
// 地址：0xbd644
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cnv_efuse_state_87xx(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x128);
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
  *(uint *)(param_1 + 0x128) = param_2;
  return 0;
}
