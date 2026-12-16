// 功能：实现 xmlUTF8Strpos：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlUTF8Strpos
// 地址：0x81d94
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte * xmlUTF8Strpos(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;

  if (param_1 != (byte *)0x0 && -1 < param_2) {
    if (param_2 == 0) {
      return param_1;
    }
    while( true ) {
      pbVar1 = param_1 + 1;
      uVar3 = (uint)*param_1;
      if (uVar3 == 0) break;
      if ((int)(uVar3 << 0x18) < 0) {
        if ((uVar3 & 0xc0) != 0xc0) {
          return (byte *)0x0;
        }
        do {
          do {
            if ((*pbVar1 & 0xc0) != 0x80) {
              return (byte *)0x0;
            }
            iVar4 = uVar3 << 0x1a;
            pbVar2 = pbVar1 + 1;
            pbVar1 = pbVar1 + 1;
            uVar3 = (uVar3 & 0x7f) << 1;
          } while (iVar4 < 0);
          do {
            param_2 = param_2 + -1;
            if (param_2 == 0) {
              return pbVar2;
            }
            pbVar1 = pbVar2 + 1;
            uVar3 = (uint)*pbVar2;
            if (uVar3 == 0) {
              return (byte *)0x0;
            }
            pbVar2 = pbVar1;
          } while (-1 < (int)(uVar3 << 0x18));
          if ((uVar3 & 0xc0) != 0xc0) {
            return (byte *)0x0;
          }
        } while( true );
      }
      param_2 = param_2 + -1;
      param_1 = pbVar1;
      if (param_2 == 0) {
        return pbVar1;
      }
    }
  }
  return (byte *)0x0;
}
