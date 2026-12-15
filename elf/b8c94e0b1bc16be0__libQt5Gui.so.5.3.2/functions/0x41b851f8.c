// 功能：QVectorPath：判断是否为 Rect。
// 名称：isRect<float>
// 地址：0x41b851f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* bool QVectorPath::isRect<float>(float const*, int) */

bool QVectorPath::isRect<float>(float *param_1,int param_2)

{
  if (param_2 == 5) {
    if (*param_1 != param_1[8]) {
      return false;
    }
    if (param_1[1] != param_1[9]) {
      return false;
    }
  }
  else if (param_2 != 4) {
    return false;
  }
  if ((((*param_1 == param_1[6]) && (param_1[2] == param_1[4])) && (param_1[1] == param_1[3])) &&
     ((param_1[5] == param_1[7] && (*param_1 < param_1[4])))) {
    return param_1[1] < param_1[5];
  }
  return false;
}
