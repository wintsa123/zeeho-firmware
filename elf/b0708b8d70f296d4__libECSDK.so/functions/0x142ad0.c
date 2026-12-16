// 功能：实现 utf8codepoint：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：utf8codepoint
// 地址：0x142ad0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * utf8codepoint(byte *param_1,uint *param_2)

{
  byte *pbVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if ((uVar2 & 0xf8) == 0xf0) {
    *param_2 = (uVar2 & 7) << 0x12 | (param_1[1] & 0x3f) << 0xc | param_1[3] & 0x3f |
               (param_1[2] & 0x3f) << 6;
    return param_1 + 4;
  }
  if ((uVar2 & 0xf0) == 0xe0) {
    *param_2 = (uVar2 & 0xf) << 0xc | (param_1[1] & 0x3f) << 6 | param_1[2] & 0x3f;
    return param_1 + 3;
  }
  if ((uVar2 & 0xe0) == 0xc0) {
    pbVar1 = param_1 + 2;
    uVar2 = (uVar2 & 0x1f) << 6 | param_1[1] & 0x3f;
  }
  else {
    pbVar1 = param_1 + 1;
  }
  *param_2 = uVar2;
  return pbVar1;
}
