// 功能：实现 rtw_is_same_ibss：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x1754，返回处理结果。
// 名称：rtw_is_same_ibss
// 地址：0x26ef4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_same_ibss(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x1754) == 0) {
    return *(int *)(param_2 + 0xbd) != 1;
  }
  return *(int *)(param_2 + 0xbd) != 0;
}
