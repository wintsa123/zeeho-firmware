// 功能：实现 RDataHashValue：处理相关业务逻辑；调用 DomainNameHashValue，操作全局量 LAB_0015375a、LAB_0015373a，按多分支选择处理路径，包含循环遍历。
// 名称：RDataHashValue
// 地址：0x1536f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint RDataHashValue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  uVar8 = (uint)*(ushort *)(param_1 + 0xc);
  iVar10 = *(int *)(param_1 + 0x20);
  switch(*(undefined2 *)(param_1 + 2)) {
  case 2:
  case 5:
  case 0xc:
  case 0x27:
    iVar10 = iVar10 + 4;
    break;
  default:
    if (uVar8 < 2) {
      iVar5 = 0;
      uVar3 = 0;
      goto LAB_0015375a;
    }
    goto LAB_0015373a;
  case 6:
    iVar6 = *(int *)(iVar10 + 0x20c);
    iVar9 = *(int *)(iVar10 + 0x210);
    iVar7 = *(int *)(iVar10 + 0x208);
    iVar4 = *(int *)(iVar10 + 0x214);
    iVar11 = *(int *)(iVar10 + 0x204);
    iVar5 = DomainNameHashValue(iVar10 + 4);
    iVar10 = DomainNameHashValue(iVar10 + 0x104);
    return iVar10 + iVar9 + iVar7 + iVar6 + iVar4 + iVar11 + iVar5;
  case 0xf:
  case 0x12:
  case 0x15:
  case 0x24:
    iVar10 = iVar10 + 6;
    break;
  case 0x11:
    iVar5 = DomainNameHashValue(iVar10 + 4);
    iVar10 = DomainNameHashValue(iVar10 + 0x104);
    return iVar10 + iVar5;
  case 0x1a:
    iVar5 = DomainNameHashValue(iVar10 + 6);
    iVar10 = DomainNameHashValue(iVar10 + 0x106);
    return iVar10 + iVar5;
  case 0x21:
    iVar10 = iVar10 + 10;
    break;
  case 0x29:
    return 0;
  case 0x2f:
    uVar8 = 0x20;
LAB_0015373a:
    uVar3 = 0;
    iVar4 = 0;
    iVar6 = iVar10;
    do {
      puVar1 = (undefined1 *)(iVar6 + 4);
      iVar5 = iVar4 + 2;
      puVar2 = (undefined1 *)(iVar6 + 5);
      iVar11 = iVar4 + 3;
      iVar6 = iVar6 + 2;
      uVar3 = uVar3 + CONCAT11(*puVar1,*puVar2);
      uVar3 = uVar3 >> 0x1d | uVar3 * 8;
      iVar4 = iVar5;
    } while (iVar11 < (int)uVar8);
LAB_0015375a:
    if (iVar5 < (int)uVar8) {
      uVar3 = uVar3 + (uint)*(byte *)(iVar10 + iVar5 + 4) * 0x100;
    }
    return uVar3;
  }
  uVar8 = DomainNameHashValue(iVar10,param_2,param_3,param_4);
  return uVar8;
}
