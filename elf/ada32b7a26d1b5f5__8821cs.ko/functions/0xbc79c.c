// 功能：实现 ofld_func_cfg_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1e0、0x7c00、0x10c，返回处理结果。
// 名称：ofld_func_cfg_88xx
// 地址：0xbc79c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 ofld_func_cfg_88xx(int param_1,undefined4 *param_2)

{
  if ((*(int *)(param_1 + 0x1e0) == 2) && (0x7c00 < (uint)param_2[1])) {
    return 0x17;
  }
  *(undefined4 *)(param_1 + 0x10c) = *param_2;
  *(undefined4 *)(param_1 + 0x110) = param_2[1];
  return 0;
}
