// 功能：实现 cfg_efuse_auto_check_87xx：检查条件或比较数据并返回判断结果；使用字符串 "[TRACE]%s ===> "，读写参数对象字段，返回处理结果。
// 名称：cfg_efuse_auto_check_87xx
// 地址：0xbd406
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_efuse_auto_check_87xx(int param_1,undefined1 param_2)

{
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_efuse_auto_check_87xx");
  *(undefined1 *)(param_1 + 0x216) = param_2;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_efuse_auto_check_87xx");
  return 0;
}
