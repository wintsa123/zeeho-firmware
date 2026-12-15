// 功能：实现 xmlStringCurrentChar：处理相关业务逻辑；调用 snprintf、__xmlErrEncoding、FUN_00031060，使用字符串 "Bytes: 0x%02X 0x%02X 0x%02X 0x%02X "，并访问全局量 LAB_0003198c，根据条件分支处理。
// 名称：xmlStringCurrentChar
// 地址：0x3183c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlStringCurrentChar(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;
  char acStack_b0 [156];

  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  if (((param_1 != 0) && (*(int *)(param_1 + 0x100) != 1)) ||
     (bVar1 = *param_2, -1 < (char)*param_2)) goto LAB_0003198c;
  if ((param_2[1] & 0xc0) != 0x80) {
LAB_00031948:
    if (((param_1 == 0) || (iVar5 = *(int *)(param_1 + 0x24), iVar5 == 0)) ||
       (pbVar4 = *(byte **)(iVar5 + 0x10), *(int *)(iVar5 + 0x14) - (int)pbVar4 < 4)) {
      *param_3 = 0;
      return 0;
    }
    snprintf(acStack_b0,0x95,"Bytes: 0x%02X 0x%02X 0x%02X 0x%02X\n",(uint)*pbVar4,(uint)pbVar4[1],
             (uint)pbVar4[2],(uint)pbVar4[3]);
    __xmlErrEncoding(param_1,9,"Input is not proper UTF-8, indicate encoding !\n%s",acStack_b0,0);
LAB_0003198c:
    *param_3 = 1;
    return (uint)*param_2;
  }
  if ((bVar1 & 0xe0) == 0xe0) {
    if ((param_2[2] & 0xc0) != 0x80) goto LAB_00031948;
    if ((bVar1 & 0xf0) != 0xf0) {
      *param_3 = 3;
      uVar2 = (uint)(ushort)((ushort)*param_2 << 0xc) | (param_2[1] & 0x3f) << 6;
      bVar1 = param_2[2];
      goto LAB_00031908;
    }
    if (((bVar1 & 0xf8) != 0xf0) || ((param_2[3] & 0xc0) != 0x80)) goto LAB_00031948;
    *param_3 = 4;
    uVar2 = param_2[3] & 0x3f | (param_2[1] & 0x3f) << 0xc | (*param_2 & 7) << 0x12;
    uVar3 = (param_2[2] & 0x3f) << 6;
  }
  else {
    *param_3 = 2;
    uVar2 = (*param_2 & 0x1f) << 6;
    bVar1 = param_2[1];
LAB_00031908:
    uVar3 = bVar1 & 0x3f;
  }
  uVar3 = uVar3 | uVar2;
  if (uVar3 < 0x100) {
    if ((1 < uVar3 - 9) && (uVar3 != 0xd)) {
      if (uVar3 < 0x20) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      goto LAB_000318de;
    }
  }
  else if ((0xd6ff < uVar3 - 0x100) && (0x1ffd < uVar3 - 0xe000)) {
    bVar6 = 0xfffff < uVar3 - 0x10000;
    goto LAB_000318de;
  }
  bVar6 = false;
LAB_000318de:
  if (bVar6) {
    FUN_00031060(param_1,"Char 0x%X out of allowed range\n");
    return uVar3;
  }
  return uVar3;
}
