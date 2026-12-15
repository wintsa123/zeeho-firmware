// 功能：实现 rtl8733b_read_bb_reg：查询、读取或获取所需数据；调用 _rtw_read32，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rtl8733b_read_bb_reg
// 地址：0xae38c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtl8733b_read_bb_reg(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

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
  return (uVar1 & param_3) >> (uVar2 & 0xff);
}
