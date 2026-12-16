// 功能：实现 nl_addr_valid：处理相关业务逻辑；调用 inet_pton、__isoc99_sscanf、FUN_0001b1b8，使用字符串 "%*02x:%*02x:%*02x:%*02x:%*02x:%*02x"，按多分支选择处理路径，包含循环遍历。
// 名称：nl_addr_valid
// 地址：0x1698c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool nl_addr_valid(byte *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined1 auStack_110 [256];

  switch(param_2) {
  case 2:
  case 10:
    iVar2 = inet_pton(param_2,(char *)param_1,auStack_110);
    return 0 < iVar2;
  default:
    bVar1 = true;
    break;
  case 0xc:
    uVar3 = 0;
    iVar2 = 0;
    bVar1 = false;
    if (*param_1 != 0) {
      uVar4 = *param_1 - 0x30;
      pbVar6 = param_1;
      uVar5 = uVar4;
      while (uVar5 < 10) {
        pbVar6 = pbVar6 + 1;
        iVar2 = iVar2 + 1;
        uVar3 = uVar4 & 0xffff;
        if (*pbVar6 == 0) break;
        uVar5 = *pbVar6 - 0x30;
        uVar4 = uVar5 + uVar3 * 10;
      }
      if (iVar2 == 0 || 0x3f < uVar3) {
        bVar1 = false;
      }
      else if ((param_1[iVar2] & 0xfd) == 0x2c) {
        pbVar6 = param_1 + iVar2 + 1;
        uVar3 = (uint)param_1[iVar2 + 1];
        bVar1 = false;
        if (uVar3 != 0) {
          uVar4 = 0;
          iVar2 = 0;
          do {
            pbVar6 = pbVar6 + 1;
            uVar5 = uVar3 - 0x30;
            if (9 < uVar5) break;
            uVar3 = (uint)*pbVar6;
            iVar2 = iVar2 + 1;
            uVar4 = uVar5 + uVar4 * 10 & 0xffff;
          } while (uVar3 != 0);
          return iVar2 != 0 && uVar4 < 0x400;
        }
      }
      else {
        bVar1 = false;
      }
    }
    break;
  case 0x1a:
    iVar2 = __isoc99_sscanf(param_1,"%*02x:%*02x:%*02x:%*02x:%*02x:%*02x");
    return iVar2 == 6;
  case 0x1c:
    iVar2 = FUN_0001b1b8(0x1c,param_1,auStack_110,0x100);
    return 0 < iVar2;
  }
  return bVar1;
}
