// 功能：读取 version_88xx。
// 名称：get_version_88xx
// 地址：0xbed2c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_version_88xx(int param_1,undefined1 *param_2)

{
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","get_version_88xx");
  *param_2 = 1;
  param_2[1] = 6;
  param_2[2] = 6;
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","get_version_88xx");
  return 0;
}
