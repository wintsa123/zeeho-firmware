// 功能：实现 phydm_rate_order_compute：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：phydm_rate_order_compute
// 地址：0xda3c8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte phydm_rate_order_compute(undefined4 param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;

  bVar2 = param_2 & 0x7f;
  if (bVar2 < 0x4a) {
    if ((param_2 & 0x40) == 0) {
      if (bVar2 < 0x36) {
        if (bVar2 < 0x2c) {
          if (bVar2 < 0x24) {
            if (bVar2 < 0x1c) {
              if (bVar2 < 0x14) {
                if (bVar2 < 0xc) {
                  if ((param_2 & 0x7c) != 0) {
                    bVar2 = bVar2 - 4;
                  }
                  return bVar2;
                }
                bVar1 = bVar2 - 0xc;
              }
              else {
                bVar1 = bVar2 - 0x14;
              }
            }
            else {
              bVar1 = bVar2 - 0x1c;
            }
          }
          else {
            bVar1 = bVar2 - 0x24;
          }
        }
        else {
          bVar1 = bVar2 - 0x2c;
        }
      }
      else {
        bVar1 = bVar2 - 0x36;
      }
    }
    else {
      bVar1 = bVar2 - 0x40;
      if (bVar2 < 0xc) {
        return bVar1;
      }
    }
  }
  else {
    bVar1 = bVar2 + 0xb6;
  }
  return bVar1 + 1;
}
