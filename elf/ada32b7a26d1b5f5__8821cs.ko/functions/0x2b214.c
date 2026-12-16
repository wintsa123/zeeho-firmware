// 功能：实现 rtw_chk_miracast_mode：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x4551、0x4550，返回处理结果。
// 名称：rtw_chk_miracast_mode
// 地址：0x2b214
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_chk_miracast_mode(int param_1,byte param_2)

{
  if ((param_2 & *(byte *)(param_1 + 0x4551)) == 0) {
    return (param_2 & *(byte *)(param_1 + 0x4550)) != 0;
  }
  return true;
}
