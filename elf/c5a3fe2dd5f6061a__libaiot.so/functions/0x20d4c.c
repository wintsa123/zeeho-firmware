// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 mbedtls_aes_crypt_ecb、mbedtls_aes_setkey_enc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020d4c
// 地址：0x20d4c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00020d4c(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  byte local_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar8 = 0;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_4c;
  uStack_2c = uStack_4c;
  uStack_24 = uStack_4c;
  do {
    pcVar4 = param_1 + 0xf;
    do {
      cVar1 = *pcVar4;
      *pcVar4 = cVar1 + '\x01';
      if ((char)(cVar1 + '\x01') != '\0') break;
      bVar10 = pcVar4 != param_1;
      pcVar4 = pcVar4 + -1;
    } while (bVar10);
    iVar2 = mbedtls_aes_crypt_ecb(param_1 + 0x20,1,param_1,local_50 + iVar8);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar8 = iVar8 + 0x10;
    if (iVar8 == 0x30) {
      pbVar6 = (byte *)(param_2 + -1);
      pbVar9 = local_50;
      do {
        pbVar6 = pbVar6 + 1;
        *pbVar9 = *pbVar9 ^ *pbVar6;
        pbVar9 = pbVar9 + 1;
      } while (pbVar6 != (byte *)(param_2 + 0x2f));
      iVar8 = mbedtls_aes_setkey_enc(param_1 + 0x20,local_50,0x100);
      if (iVar8 == 0) {
        puVar7 = &local_30;
        do {
          uVar3 = *puVar7;
          uVar5 = puVar7[1];
          puVar7 = puVar7 + 2;
          *(undefined4 *)param_1 = uVar3;
          *(undefined4 *)(param_1 + 4) = uVar5;
          param_1 = param_1 + 8;
        } while (puVar7 != &uStack_20);
      }
      return iVar8;
    }
  } while( true );
}
