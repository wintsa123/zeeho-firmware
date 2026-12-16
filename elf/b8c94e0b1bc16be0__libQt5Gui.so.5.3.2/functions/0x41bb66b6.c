// 功能：实现 operator/：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段。
// 名称：operator/
// 地址：0x41bb66b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QMatrix4x4 const&, float) */

void operator/(QMatrix4x4 *param_1,float param_2)

{
  float *in_r1;
  float fVar1;
  float fVar2;

  fVar1 = in_r1[1];
  *(float *)param_1 = *in_r1 / param_2;
  fVar2 = in_r1[2];
  *(float *)(param_1 + 4) = fVar1 / param_2;
  fVar1 = in_r1[3];
  *(float *)(param_1 + 8) = fVar2 / param_2;
  fVar2 = in_r1[4];
  *(float *)(param_1 + 0xc) = fVar1 / param_2;
  fVar1 = in_r1[5];
  *(float *)(param_1 + 0x10) = fVar2 / param_2;
  fVar2 = in_r1[6];
  *(float *)(param_1 + 0x14) = fVar1 / param_2;
  fVar1 = in_r1[7];
  *(float *)(param_1 + 0x18) = fVar2 / param_2;
  fVar2 = in_r1[8];
  *(float *)(param_1 + 0x1c) = fVar1 / param_2;
  fVar1 = in_r1[9];
  *(float *)(param_1 + 0x20) = fVar2 / param_2;
  fVar2 = in_r1[10];
  *(float *)(param_1 + 0x24) = fVar1 / param_2;
  fVar1 = in_r1[0xb];
  *(float *)(param_1 + 0x28) = fVar2 / param_2;
  fVar2 = in_r1[0xc];
  *(float *)(param_1 + 0x2c) = fVar1 / param_2;
  fVar1 = in_r1[0xd];
  *(float *)(param_1 + 0x30) = fVar2 / param_2;
  fVar2 = in_r1[0xe];
  *(float *)(param_1 + 0x34) = fVar1 / param_2;
  fVar1 = in_r1[0xf];
  *(float *)(param_1 + 0x38) = fVar2 / param_2;
  *(float *)(param_1 + 0x3c) = fVar1 / param_2;
  *(undefined4 *)(param_1 + 0x40) = 0x1f;
  return;
}
