// 功能：实现 hal_mpt_SwitchRfSetting：处理相关业务逻辑；调用 rtw_hal_read_rfreg、_rtw_read32、rtw_hal_write_rfreg，根据条件分支处理，读写参数对象字段。
// 名称：hal_mpt_SwitchRfSetting
// 地址：0xacb9c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_SwitchRfSetting(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;

  bVar1 = *(byte *)(*(int *)(param_1 + 0x14) + 1);
  if (bVar1 == 2) {
    if (((byte)(*(char *)(param_1 + 0x3664) - 1U) < 0xb) &&
       (*(uint *)(param_1 + 0x366c) == 0xd || (*(uint *)(param_1 + 0x366c) & 0xfffffffb) == 1)) {
      uVar2 = rtw_hal_read_rfreg(param_1,0,0x52,0xf0);
      *(undefined1 *)(param_1 + 0x369e) = uVar2;
      uVar2 = rtw_hal_read_rfreg(param_1,1,0x52,0xf0);
      *(undefined1 *)(param_1 + 0x369f) = uVar2;
      uVar3 = _rtw_read32(param_1,0xf4);
      if ((uVar3 & 0x20000000) == 0) {
        uVar4 = 0xd;
      }
      else {
        uVar4 = 0xb;
      }
      rtw_hal_write_rfreg(param_1,0,0x52,0xf0,uVar4);
      rtw_hal_write_rfreg(param_1,1,0x52,0xf0,uVar4);
      return;
    }
  }
  else {
    if (bVar1 == 0) {
      if (*(int *)(param_1 + 0x3668) == 4 && *(char *)(param_1 + 0x3664) == '\x03') {
        uVar4 = 0xb;
      }
      else {
        uVar4 = 9;
      }
      rtw_hal_write_rfreg(param_1,0,0x52,0xf0,uVar4);
      rtw_hal_write_rfreg(param_1,1,0x52,0xf0,uVar4);
      return;
    }
    if (2 < bVar1) {
      return;
    }
  }
  rtw_hal_write_rfreg(param_1,0,0x52,0xf0,*(undefined1 *)(param_1 + 0x369e));
  rtw_hal_write_rfreg(param_1,1,0x52,0xf0,*(undefined1 *)(param_1 + 0x369f));
  return;
}
