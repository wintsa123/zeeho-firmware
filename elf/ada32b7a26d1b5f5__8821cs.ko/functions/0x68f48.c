// 功能：实现 rtw_macaddr_is_larger：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：rtw_macaddr_is_larger
// 地址：0x68f48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_macaddr_is_larger(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar2 = *param_2;
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  if (uVar2 < uVar1) {
    return true;
  }
  if (uVar1 < uVar2) {
    return false;
  }
  return (ushort)((ushort)param_2[1] << 8 | (ushort)param_2[1] >> 8) <
         (ushort)((ushort)param_1[1] << 8 | (ushort)param_1[1] >> 8);
}
