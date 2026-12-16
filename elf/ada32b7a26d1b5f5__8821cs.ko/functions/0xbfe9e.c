// 功能：读取 efuse_size_88xx。
// 名称：get_efuse_size_88xx
// 地址：0xbfe9e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_efuse_size_88xx(int param_1,undefined4 *param_2)

{
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","get_efuse_size_88xx");
  *param_2 = *(undefined4 *)(param_1 + 0xbc);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","get_efuse_size_88xx");
  return 0;
}
