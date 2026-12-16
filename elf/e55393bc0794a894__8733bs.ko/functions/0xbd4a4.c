// 功能：读取 log_efuse_size_87xx。
// 名称：get_log_efuse_size_87xx
// 地址：0xbd4a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_log_efuse_size_87xx(int param_1,undefined4 *param_2)

{
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","get_log_efuse_size_87xx");
  *param_2 = *(undefined4 *)(param_1 + 0x9c);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","get_log_efuse_size_87xx");
  return 0;
}
