// 功能：实现 xmlUTF8Strpos：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlUTF8Strpos
// 地址：0x6fbe8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * xmlUTF8Strpos(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  bool bVar3;

  if ((param_1 != (byte *)0x0) && (-1 < param_2)) {
    while( true ) {
      bVar3 = param_2 == 0;
      param_2 = param_2 + -1;
      if (bVar3) {
        return param_1;
      }
      pbVar2 = param_1 + 1;
      uVar1 = (uint)*param_1;
      if (uVar1 == 0) break;
      param_1 = pbVar2;
      if ((int)(uVar1 << 0x18) < 0) {
        bVar3 = (uVar1 & 0xc0) == 0xc0;
        while( true ) {
          if (!bVar3) {
            return (byte *)0x0;
          }
          if (-1 < (int)(uVar1 << 0x19)) break;
          bVar3 = (*param_1 & 0xc0) == 0x80;
          uVar1 = (uVar1 & 0x7f) << 1;
          param_1 = param_1 + 1;
        }
      }
    }
  }
  return (byte *)0x0;
}
