// 功能：实现 xmlUTF8Strsub：处理相关业务逻辑；调用 xmlUTF8Strndup，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlUTF8Strsub
// 地址：0x81e80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlUTF8Strsub(byte *param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar5 = (param_2 | param_3) >> 0x1f;
  if (param_1 == (byte *)0x0) {
    uVar5 = 1;
  }
  if (uVar5 != 0) {
    return 0;
  }
  uVar5 = 0;
  pbVar1 = param_1;
  if (param_2 != 0) {
    do {
      param_1 = pbVar1 + 1;
      uVar3 = (uint)*pbVar1;
      if (uVar3 == 0) {
        return 0;
      }
      if ((int)(uVar3 << 0x18) < 0) {
        pbVar1 = param_1;
        if ((uVar3 & 0xc0) != 0xc0) {
          return 0;
        }
        do {
          param_1 = pbVar1 + 1;
          if ((*pbVar1 & 0xc0) != 0x80) {
            return 0;
          }
          iVar4 = uVar3 << 0x1a;
          pbVar1 = param_1;
          uVar3 = (uVar3 & 0x7f) << 1;
        } while (iVar4 < 0);
      }
      uVar5 = uVar5 + 1;
      pbVar1 = param_1;
    } while (param_2 != uVar5);
  }
  uVar2 = xmlUTF8Strndup(param_1,param_3);
  return uVar2;
}
