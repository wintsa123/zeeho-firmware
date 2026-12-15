// 功能：实现 rtw_validate_bssid：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：rtw_validate_bssid
// 地址：0x22488
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_validate_bssid(byte *param_1)

{
  byte bVar1;

  bVar1 = *param_1;
  if (bVar1 != 0) {
    if (bVar1 != 0xff) {
      if (bVar1 == 0xff) {
        bVar1 = 0;
      }
      else {
        bVar1 = bVar1 & 1;
      }
      return (bool)(bVar1 ^ 1);
    }
    if (param_1[1] != 0xff) {
      return true;
    }
    if (param_1[2] != 0xff) {
      return true;
    }
    if (param_1[3] != 0xff) {
      return true;
    }
    if (param_1[4] == 0xff) {
      return param_1[5] != 0xff;
    }
    return true;
  }
  if (param_1[1] != 0) {
    return true;
  }
  if (param_1[2] != 0) {
    return true;
  }
  if (param_1[3] != 0) {
    return true;
  }
  if (param_1[4] == 0) {
    return param_1[5] != 0;
  }
  return true;
}
