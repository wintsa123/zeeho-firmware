// 功能：实现 EC_ParseIDR：解析输入并执行相应处理流程；调用 CarbitECSDK::EC_ParseIDR、ecLog，使用字符串 "DEBUG"，根据条件分支处理，包含循环遍历。
// 名称：EC_ParseIDR
// 地址：0x181ba8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::EC_ParseIDR(unsigned char const*, unsigned int) */

int CarbitECSDK::EC_ParseIDR(uchar *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;

  uVar3 = 0;
  do {
    while( true ) {
      uVar1 = uVar3;
      if (param_2 <= uVar1) {
        return 0;
      }
      if ((((uVar1 + 4 < param_2) && (param_1[uVar1] == '\0')) && (param_1[uVar1 + 1] == '\0')) &&
         ((param_1[uVar1 + 2] == '\0' && (param_1[uVar1 + 3] == '\x01')))) break;
      uVar3 = uVar1 + 3;
      if (((uVar3 < param_2) && (*param_1 == '\0')) &&
         ((param_1[uVar1 + 1] == '\0' && (param_1[uVar1 + 2] == '\x01')))) {
        bVar4 = param_1[uVar3] & 0x1f;
        bVar8 = 4 < bVar4;
        if (bVar4 != 5) {
          bVar8 = bVar4 != 7;
        }
        if (!bVar8 || (bVar4 == 5 || bVar4 == 8)) {
          ecLog(1,1,"DEBUG","[EC_ParseIDR]EC_ParseIDR len=%d,P=%d,x=%d",param_2,uVar1,bVar4);
          return 1;
        }
      }
      else {
        uVar3 = uVar1 + 1;
      }
    }
    uVar5 = param_1[uVar1 + 4] & 0x1f;
    iVar2 = uVar5 - 7;
    bVar8 = 4 < uVar5;
    bVar6 = uVar5 == 5;
    if (!bVar6) {
      bVar8 = iVar2 != 0;
    }
    bVar7 = iVar2 != 1;
    if (!bVar8 || (bVar6 || !bVar7)) {
      iVar2 = 1;
    }
    if (bVar8 && (!bVar6 && bVar7)) {
      iVar2 = 0;
    }
    uVar3 = uVar1 + 4;
  } while (bVar8 && (!bVar6 && bVar7));
  ecLog(1,1,"DEBUG","[EC_ParseIDR]EC_ParseIDR len=%d,P=%d,x=%d",param_2,uVar1,uVar5);
  return iVar2;
}
