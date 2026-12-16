// 功能：实现 upio_set：设置、写入或发送数据；操作全局量 DAT_0004899c、DAT_0004899e，根据条件分支处理。
// 名称：upio_set
// 地址：0x1bf98
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void upio_set(int param_1,uint param_2)

{
  if (param_1 == 0) {
    if ((byte)DAT_0004899c != param_2) {
      DAT_0004899c._0_1_ = (byte)param_2;
    }
  }
  else if ((param_1 == 2) && (DAT_0004899e != param_2)) {
    DAT_0004899e = (byte)param_2;
    return;
  }
  return;
}
