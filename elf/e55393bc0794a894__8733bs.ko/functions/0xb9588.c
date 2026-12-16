// 功能：实现 cfg_pri_ch_idx_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar1 + 0xcc 处的函数指针间接调用。
// 名称：cfg_pri_ch_idx_87xx
// 地址：0xb9588
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_pri_ch_idx_87xx(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_pri_ch_idx_87xx");
  (**(code **)(iVar1 + 0xcc))(param_1,0x483,param_2 & 0xf);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_pri_ch_idx_87xx");
  return 0;
}
