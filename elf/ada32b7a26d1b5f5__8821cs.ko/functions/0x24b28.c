// 功能：实现 rtw_check_invalid_mac_address：检查条件或比较数据并返回判断结果；调用 _rtw_memcmp，根据条件分支处理，返回处理结果。
// 名称：rtw_check_invalid_mac_address
// 地址：0x24b28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_check_invalid_mac_address(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_16;
  undefined2 local_12;

  local_16 = 0;
  local_12 = 0;
  local_1c = 0xffffffff;
  local_18 = 0xffff;
  iVar2 = _rtw_memcmp(param_1,&local_16,6);
  if (iVar2 == 0) {
    iVar2 = _rtw_memcmp(param_1,&local_1c,6);
    if (iVar2 == 0) {
      bVar1 = *param_1;
      uVar3 = bVar1 & 1;
      if (((bVar1 & 1) == 0) && (param_2 == 1)) {
        uVar3 = (bVar1 & 3) >> 1;
      }
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
