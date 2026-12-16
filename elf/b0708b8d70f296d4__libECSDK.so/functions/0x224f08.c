// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF_strdup、__ctype_b_loc、__ctype_tolower_loc、CRYPTO_malloc、sk_push，使用字符串 "asn_mime.c"，并访问全局量 LAB_00224f5a，根据条件分支处理。
// 名称：FUN_00224f08
// 地址：0x224f08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00224f08(undefined4 *param_1,char *param_2,char *param_3)

{
  ushort uVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  char *pcVar5;
  undefined4 *data;
  ushort *puVar6;
  uint uVar7;
  byte *pbVar8;

  pbVar2 = (byte *)0x0;
  if (param_2 != (char *)0x0) {
    pbVar2 = (byte *)BUF_strdup(param_2);
    if (pbVar2 == (byte *)0x0) {
      return 0;
    }
    uVar7 = (uint)*pbVar2;
    if (uVar7 != 0) {
      ppuVar3 = __ctype_b_loc();
      puVar6 = *ppuVar3;
      pbVar8 = pbVar2;
      do {
        uVar1 = puVar6[uVar7];
        while ((int)((uint)uVar1 << 0x17) < 0) {
          pp_Var4 = __ctype_tolower_loc();
          *pbVar8 = (byte)(*pp_Var4)[uVar7];
          pbVar8 = pbVar8 + 1;
          uVar7 = (uint)*pbVar8;
          if (uVar7 == 0) goto LAB_00224f5a;
          puVar6 = *ppuVar3;
          uVar1 = puVar6[uVar7];
        }
        pbVar8 = pbVar8 + 1;
        uVar7 = (uint)*pbVar8;
      } while (uVar7 != 0);
    }
  }
LAB_00224f5a:
  pcVar5 = (char *)0x0;
  if (((param_3 == (char *)0x0) || (pcVar5 = BUF_strdup(param_3), pcVar5 != (char *)0x0)) &&
     (data = CRYPTO_malloc(8,"asn_mime.c",0x363), data != (undefined4 *)0x0)) {
    *data = pbVar2;
    data[1] = pcVar5;
    sk_push((_STACK *)*param_1,data);
    return 1;
  }
  return 0;
}
