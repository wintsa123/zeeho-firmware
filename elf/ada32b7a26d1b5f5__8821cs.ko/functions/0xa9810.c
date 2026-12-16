// 功能：实现 halbtcoutsrc_BitMaskWrite1Byte：设置、写入或发送数据；调用 _rtw_read8、_rtw_write8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：halbtcoutsrc_BitMaskWrite1Byte
// 地址：0xa9810
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_BitMaskWrite1Byte(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 4);
  if (param_3 != 0xff) {
    cVar1 = _rtw_read8(uVar4);
    if ((param_3 & 1) == 0) {
      uVar3 = 1;
      do {
        uVar2 = uVar3 & 0xff;
        if (((int)param_3 >> (uVar3 & 0xff) & 1U) != 0) break;
        uVar2 = uVar2 + 1 & 0xff;
        uVar3 = uVar3 + 1;
      } while (uVar3 != 8);
    }
    else {
      uVar2 = 0;
    }
    param_4 = ((int)cVar1 ^ (param_4 << uVar2 ^ (int)cVar1) & param_3) & 0xff;
  }
  _rtw_write8(uVar4,param_2,param_4);
  return;
}
