// 功能：实现 rtw_is_cckratesonly_included：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：rtw_is_cckratesonly_included
// 地址：0x233d6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_is_cckratesonly_included(byte *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    return 1;
  }
  while (((uVar2 & 0x7f) < 0x17 && (uVar1 = 0x400814U >> (uVar2 & 0x7f) & 1, uVar1 != 0))) {
    param_1 = param_1 + 1;
    uVar2 = (uint)*param_1;
    if (uVar2 == 0) {
      return uVar1;
    }
  }
  return 0;
}
