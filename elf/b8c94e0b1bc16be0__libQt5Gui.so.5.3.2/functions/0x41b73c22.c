// 功能：实现 rotate：处理相关业务逻辑；调用 QMatrix::rotate、sincosf，根据条件分支处理，返回处理结果。
// 名称：rotate
// 地址：0x41b73c22
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::rotate(float) */

void QMatrix::rotate(float param_1)

{
  float *in_r0;
  float in_r1;
  float fVar1;
  float fVar2;
  float *local_10;
  float local_c;

  if ((param_1 == 90.0) || (param_1 == -270.0)) {
    local_c = 1.0;
    local_10 = (float *)0x0;
  }
  else if ((param_1 == 270.0) || (param_1 == -90.0)) {
    local_c = -1.0;
    local_10 = (float *)0x0;
  }
  else if (param_1 == 180.0) {
    local_10 = (float *)0xbf800000;
    local_c = 0.0;
  }
  else {
    local_10 = in_r0;
    local_c = in_r1;
    sincosf(param_1 * 0.017453292,&local_c,(float *)&local_10);
  }
  fVar1 = *in_r0;
  fVar2 = in_r0[1];
  *in_r0 = in_r0[2] * local_c + fVar1 * (float)local_10;
  in_r0[1] = in_r0[3] * local_c + fVar2 * (float)local_10;
  in_r0[2] = in_r0[2] * (float)local_10 - local_c * fVar1;
  in_r0[3] = in_r0[3] * (float)local_10 - local_c * fVar2;
  return;
}
