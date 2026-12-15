// 功能：实现 scale：处理相关业务逻辑；调用 QMatrix4x4::scale，操作全局量 LAB_41bb69ba，根据条件分支处理，读写参数对象字段。
// 名称：scale
// 地址：0x41bb69a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::scale(float) */

void __thiscall QMatrix4x4::scale(QMatrix4x4 *this,float param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 0x40);
  if ((int)uVar1 < 2) {
    *(float *)this = param_1;
    *(float *)(this + 0x14) = param_1;
    *(float *)(this + 0x28) = param_1;
  }
  else {
    if ((int)uVar1 < 4) {
      *(float *)this = param_1 * *(float *)this;
    }
    else {
      *(float *)this = param_1 * *(float *)this;
      *(float *)(this + 4) = param_1 * *(float *)(this + 4);
      if (7 < (int)uVar1) {
        *(float *)(this + 0x14) = param_1 * *(float *)(this + 0x14);
        *(float *)(this + 0x28) = param_1 * *(float *)(this + 0x28);
        *(float *)(this + 0x10) = param_1 * *(float *)(this + 0x10);
        *(float *)(this + 0x18) = *(float *)(this + 0x18) * param_1;
        *(float *)(this + 8) = *(float *)(this + 8) * param_1;
        *(float *)(this + 0x1c) = *(float *)(this + 0x1c) * param_1;
        *(float *)(this + 0xc) = *(float *)(this + 0xc) * param_1;
        *(float *)(this + 0x20) = *(float *)(this + 0x20) * param_1;
        *(float *)(this + 0x24) = *(float *)(this + 0x24) * param_1;
        *(float *)(this + 0x2c) = *(float *)(this + 0x2c) * param_1;
        goto LAB_41bb69ba;
      }
      *(float *)(this + 0x10) = param_1 * *(float *)(this + 0x10);
    }
    *(float *)(this + 0x14) = param_1 * *(float *)(this + 0x14);
    *(float *)(this + 0x28) = param_1 * *(float *)(this + 0x28);
  }
LAB_41bb69ba:
  *(uint *)(this + 0x40) = uVar1 | 2;
  return;
}
