// 功能：实现 halrf_cmn_info_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x714、0x1265、0x6d9。
// 名称：halrf_cmn_info_init
// 地址：0xeb69e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_cmn_info_init(int param_1,int param_2,undefined1 param_3)

{
  if (param_2 == 6) {
    *(undefined1 *)(param_1 + 0x714) = param_3;
    return;
  }
  if (param_2 == 0xc) {
    *(undefined1 *)(param_1 + 0x1265) = param_3;
  }
  else if (param_2 == 2) {
    *(undefined1 *)(param_1 + 0x6d9) = param_3;
    return;
  }
  return;
}
