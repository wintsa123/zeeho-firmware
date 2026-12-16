// 功能：实现 phydm_get_ofdm_qam_order：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：phydm_get_ofdm_qam_order
// 地址：0xd7c2c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_get_ofdm_qam_order(undefined4 param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 auStack_3c [12];

  auStack_3c[1] = 1;
  auStack_3c[2] = 2;
  auStack_3c[3] = 2;
  auStack_3c[4] = 3;
  auStack_3c[5] = 3;
  auStack_3c[6] = 4;
  auStack_3c[7] = 4;
  auStack_3c[8] = 4;
  auStack_3c[9] = 5;
  auStack_3c[10] = 5;
  if (param_2 < 4) {
    uVar2 = 0;
  }
  else {
    cVar1 = (char)param_2;
    if (param_2 < 0x2c) {
      if (param_2 < 0xc) {
        if (param_2 < 5) {
          uVar2 = 1;
        }
        else {
          uVar2 = auStack_3c[param_2 - 4 & 0xff];
        }
      }
      else {
        if (param_2 < 0x24) {
          if (param_2 < 0x1c) {
            if (param_2 < 0x14) {
              bVar3 = cVar1 - 0xc;
            }
            else {
              bVar3 = cVar1 - 0x14;
            }
            uVar4 = (uint)bVar3;
          }
          else {
            uVar4 = param_2 - 0x1c & 0xff;
          }
        }
        else {
          uVar4 = param_2 - 0x24 & 0xff;
        }
        uVar2 = auStack_3c[uVar4 + 1];
      }
    }
    else {
      if (param_2 < 0x4a) {
        if (param_2 < 0x40) {
          if (param_2 < 0x36) {
            bVar3 = cVar1 - 0x2c;
          }
          else {
            bVar3 = cVar1 - 0x36;
          }
          uVar4 = (uint)bVar3;
        }
        else {
          uVar4 = param_2 - 0x40 & 0xff;
        }
      }
      else {
        uVar4 = param_2 - 0x4a & 0xff;
      }
      uVar2 = auStack_3c[uVar4 + 1];
    }
  }
  return uVar2;
}
