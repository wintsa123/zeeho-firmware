// 功能：实现 halbtcoutsrc_DisableLowPower：清理、释放相关资源或注销对象；读写参数对象字段。
// 名称：halbtcoutsrc_DisableLowPower
// 地址：0xa9b32
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_DisableLowPower(int param_1,int param_2)

{
  *(bool *)(param_1 + 0x3d) = param_2 != 0;
  return;
}
