// 功能：读取 version_87xx。
// 名称：get_version_87xx
// 地址：0xbc61c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_version_87xx(int param_1,undefined1 *param_2)

{
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","get_version_87xx");
  *param_2 = 1;
  param_2[1] = 6;
  param_2[2] = 6;
  param_2[3] = 0x27;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","get_version_87xx");
  return 0;
}
