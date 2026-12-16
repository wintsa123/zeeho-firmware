// 功能：将 UTF-8 数据转换为 Qt 字符串数据。
// 名称：fromUtf8_helper
// 地址：0x4150d5f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::fromUtf8_helper(char const*, int) */

char * QString::fromUtf8_helper(char *param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  else {
    FUN_415bd49e();
  }
  return param_1;
}
