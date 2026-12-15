// 功能：实现 xmlGetUTF8Char：查询、读取或获取所需数据；操作全局量 LAB_0006fad0、LAB_0006fa98，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：xmlGetUTF8Char
// 地址：0x6fa14
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlGetUTF8Char(byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == (byte *)0x0) {
    if (param_2 == (int *)0x0) {
      return 0xffffffff;
    }
LAB_0006fad0:
    *param_2 = 0;
    return 0xffffffff;
  }
  if (param_2 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar4 = *param_2;
  if (iVar4 < 1) goto LAB_0006fad0;
  uVar2 = (uint)*param_1;
  if (-1 < (char)*param_1) {
    *param_2 = 1;
    return uVar2;
  }
  if ((iVar4 == 1) || ((param_1[1] & 0xc0) != 0x80)) goto LAB_0006fad0;
  if ((uVar2 & 0xe0) == 0xe0) {
    if ((iVar4 == 2) || ((param_1[2] & 0xc0) != 0x80)) goto LAB_0006fad0;
    if ((uVar2 & 0xf0) == 0xf0) {
      if (((iVar4 == 3) || ((uVar2 & 0xf8) != 0xf0)) || ((param_1[3] & 0xc0) != 0x80))
      goto LAB_0006fad0;
      *param_2 = 4;
      uVar2 = param_1[3] & 0x3f | (param_1[1] & 0x3f) << 0xc | (*param_1 & 7) << 0x12;
      uVar3 = (param_1[2] & 0x3f) << 6;
      goto LAB_0006fa98;
    }
    *param_2 = 3;
    uVar2 = (uint)(ushort)((ushort)*param_1 << 0xc) | (param_1[1] & 0x3f) << 6;
    bVar1 = param_1[2];
  }
  else {
    *param_2 = 2;
    uVar2 = (*param_1 & 0x1f) << 6;
    bVar1 = param_1[1];
  }
  uVar3 = bVar1 & 0x3f;
LAB_0006fa98:
  return uVar3 | uVar2;
}
