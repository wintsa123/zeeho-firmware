// 功能：实现 rtw_file_efuse_IsMasked：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x2f4e，返回处理结果。
// 名称：rtw_file_efuse_IsMasked
// 地址：0x60fac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_file_efuse_IsMasked(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  if (*(char *)(param_1 + 0x2f4e) != '\0') {
    return false;
  }
  uVar1 = (param_2 & 0xf) >> 1;
  if (uVar1 < 4) {
    iVar2 = 0x10;
  }
  else {
    uVar1 = uVar1 - 4;
    iVar2 = 1;
  }
  return ((uint)*(byte *)(param_3 + (param_2 >> 4)) & iVar2 << (uVar1 & 0xff)) == 0;
}
