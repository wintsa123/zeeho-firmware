// 功能：实现 xmlUCSIsCatPc：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x203f、0x2040、0x30fb，返回处理结果。
// 名称：xmlUCSIsCatPc
// 地址：0xa79e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatPc(uint param_1)

{
  bool bVar1;

  bVar1 = 0x5e < param_1;
  if (param_1 != 0x5f) {
    bVar1 = param_1 != 0x203f;
  }
  if ((((bVar1 && (param_1 != 0x5f && param_1 != 0x2040)) &&
       (param_1 != 0x30fb && param_1 != 0x2054)) && (1 < param_1 - 0xfe33)) &&
     (2 < param_1 - 0xfe4d)) {
    return param_1 == 0xff65 || param_1 == 0xff3f;
  }
  return true;
}
