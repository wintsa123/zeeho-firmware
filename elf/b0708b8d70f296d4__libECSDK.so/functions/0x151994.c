// 功能：实现 IsLocalDomain：检查条件或比较数据并返回判断结果；调用 SameDomainName，操作全局量 DAT_002bc90c、DAT_002bcd58，根据条件分支处理，包含循环遍历。
// 名称：IsLocalDomain
// 地址：0x151994
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool IsLocalDomain(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  uVar3 = (uint)*param_1;
  bVar5 = false;
  if (uVar3 != 0) {
    pbVar1 = (byte *)0x0;
    pbVar2 = (byte *)0x0;
    pbVar6 = (byte *)0x0;
    pbVar8 = (byte *)0x0;
    while( true ) {
      pbVar7 = pbVar6;
      pbVar6 = pbVar2;
      pbVar2 = pbVar1;
      pbVar1 = param_1;
      iVar4 = uVar3 + 1;
      uVar3 = (uint)pbVar1[iVar4];
      if (uVar3 == 0) break;
      param_1 = pbVar1 + iVar4;
      pbVar8 = pbVar7;
    }
    iVar4 = SameDomainName(pbVar1,&DAT_002bc90c);
    if ((iVar4 == 0) &&
       ((pbVar7 == (byte *)0x0 || (iVar4 = SameDomainName(pbVar7,&DAT_002bcd58), iVar4 == 0)))) {
      if (pbVar8 == (byte *)0x0) {
        return false;
      }
      iVar4 = SameDomainName(pbVar8,&DAT_002bcd70);
      if (((iVar4 == 0) && (iVar4 = SameDomainName(pbVar8,&DAT_002bcd80), iVar4 == 0)) &&
         (iVar4 = SameDomainName(pbVar8,&DAT_002bcd90), iVar4 == 0)) {
        iVar4 = SameDomainName(pbVar8,&DAT_002bcda0);
        return iVar4 != 0;
      }
    }
    bVar5 = true;
  }
  return bVar5;
}
