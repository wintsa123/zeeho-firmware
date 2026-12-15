// 功能：实现 rtl8733b_write_bb_reg：设置、写入或发送数据；调用 _rtw_read32、_rtw_write32，根据条件分支处理，包含循环遍历。
// 名称：rtl8733b_write_bb_reg
// 地址：0xae3b6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_write_bb_reg(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_4;
  uVar3 = param_4;
  if (param_3 != 0xffffffff) {
    uVar1 = _rtw_read32();
    if ((param_3 & 1) == 0) {
      uVar2 = 1;
      do {
        if ((param_3 >> (uVar2 & 0xff) & 1) != 0) break;
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0x20);
    }
    else {
      uVar2 = 0;
    }
    param_4 = (param_4 << (uVar2 & 0xff) ^ uVar1) & param_3 ^ uVar1;
  }
  _rtw_write32(param_1,param_2,param_4,uVar2,uVar3);
  return;
}
