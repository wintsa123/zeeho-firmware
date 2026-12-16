// 功能：注册 api_88xx。
// 名称：register_api_88xx
// 地址：0xc5070
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 register_api_88xx(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0x2c;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","register_api_88xx");
  (**(code **)(*(int *)(param_1 + 300) + 0x50))
            (*(undefined4 *)(param_1 + 0x120),param_1 + 0x104,param_2,1);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","register_api_88xx");
  return 0;
}
