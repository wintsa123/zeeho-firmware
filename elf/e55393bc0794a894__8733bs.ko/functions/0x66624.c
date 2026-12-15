// 功能：实现 aes_ctr_encrypt：转换、编码或序列化数据；调用 aes_encrypt_init、_rtw_memcpy、aes_encrypt、aes_encrypt_deinit，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：aes_ctr_encrypt
// 地址：0x66624
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4
aes_ctr_encrypt(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,byte *param_5)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  byte abStack_38 [16];
  char acStack_28 [16];
  char acStack_18 [4];

  iVar3 = aes_encrypt_init();
  if (iVar3 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    _rtw_memcpy(acStack_28,param_3);
    if (param_5 != (byte *)0x0) {
      do {
        aes_encrypt(iVar3,acStack_28,abStack_38);
        pbVar9 = param_5;
        if ((byte *)0xf < param_5) {
          pbVar9 = (byte *)0x10;
        }
        if (param_5 != (byte *)0x0) {
          pbVar4 = abStack_38;
          pbVar7 = (byte *)(param_4 + -1);
          do {
            pbVar1 = pbVar7 + 1;
            *pbVar1 = *pbVar4 ^ *pbVar1;
            pbVar6 = pbVar7 + (2 - param_4);
            pbVar4 = pbVar4 + 1;
            pbVar7 = pbVar1;
          } while (pbVar6 < pbVar9);
        }
        param_4 = param_4 + (int)pbVar9;
        param_5 = param_5 + -(int)pbVar9;
        pcVar8 = acStack_18;
        do {
          pcVar8 = pcVar8 + -1;
          cVar2 = *pcVar8;
          *pcVar8 = cVar2 + '\x01';
          if ((char)(cVar2 + '\x01') != '\0') break;
        } while (acStack_28 != pcVar8);
      } while (param_5 != (byte *)0x0);
    }
    aes_encrypt_deinit(iVar3);
    uVar5 = 0;
  }
  return uVar5;
}
