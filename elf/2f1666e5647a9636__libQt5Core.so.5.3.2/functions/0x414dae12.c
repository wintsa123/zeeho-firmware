// 功能：实现 qIsNaN：检查条件或比较数据并返回判断结果；调用 ABS，根据条件分支处理，返回处理结果。
// 名称：qIsNaN
// 地址：0x414dae12
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qIsNaN(float) */

undefined4 qIsNaN(float param_1)

{
  undefined4 uVar1;

  if ((uint)ABS(param_1) >> 0x18 == 0x7f) {
    if (((uint)param_1 & 0xffffff) >> 0x10 < 0x81) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
