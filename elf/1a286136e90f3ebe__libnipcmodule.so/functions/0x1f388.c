// 功能：Api_VeData::api_logic_speed：按车速单位类型把输入换算为 km/h 或 mph（向上取整、上限299），写入 this+0x7c。
// 名称：api_logic_speed
// 地址：0x1f388
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_speed(unsigned char, unsigned int) */

void __thiscall Api_VeData::api_logic_speed(Api_VeData *this,uchar param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint in_fpscr;
  double dVar3;

  if (param_1 != '\x02') {
    if (param_1 < 3) {
      if (param_2 < 0x15f) {
        dVar3 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
        uVar2 = (uint)(0.0 < dVar3 * 1.1) * (int)(longlong)(dVar3 * 1.1);
      }
      else if (param_2 < 0x579) {
        uVar2 = param_2 + 0x28;
      }
      else {
        uVar2 = param_2 + 0x3c;
      }
      uVar1 = uVar2 / 10;
      if (uVar2 % 10 != 0) {
        uVar1 = uVar1 + 1;
      }
      if (0x12a < uVar1) {
        uVar1 = 299;
      }
      *(uint *)(this + 0x7c) = uVar1;
      if (this[0x121] != (Api_VeData)0x2) {
        return;
      }
      dVar3 = (double)VectorUnsignedToFloat
                                (*(undefined4 *)(this + 0x7c),(byte)(in_fpscr >> 0x16) & 3);
      dVar3 = dVar3 * 0.6213712 * 10.0;
      uVar2 = (uint)(0.0 < dVar3) * (int)(longlong)dVar3;
      uVar1 = uVar2 / 10;
      if (uVar2 % 10 != 0) {
        uVar1 = uVar1 + 1;
      }
      *(uint *)(this + 0x7c) = uVar1;
      return;
    }
    if (param_1 != '\x03') {
      return;
    }
  }
  uVar2 = param_2 / 10;
  if (param_2 % 10 != 0) {
    uVar2 = uVar2 + 1;
  }
  *(uint *)(this + 0x7c) = uVar2;
  return;
}
