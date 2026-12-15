// 功能：实现 mbedtls_aes_crypt_cbc：处理相关业务逻辑；调用 mbedtls_aes_crypt_ecb，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_aes_crypt_cbc
// 地址：0x2ef44
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
mbedtls_aes_crypt_cbc
          (int param_1,int param_2,uint param_3,int *param_4,undefined4 *param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int *piVar11;
  int *piVar10;
  int *piVar12;
  undefined4 *puVar13;
  int local_30 [3];
  int *piStack_24;

  if ((param_3 & 0xf) == 0) {
    puVar13 = (undefined4 *)((int)param_5 + param_3);
    local_30[0] = param_1;
    local_30[2] = param_3;
    piStack_24 = param_4;
    if (param_2 == 0) {
      pbVar9 = (byte *)(param_6 + 0xf);
      local_30[1] = 0;
      for (; param_5 != puVar13; param_5 = param_5 + 4) {
        puVar7 = param_5;
        piVar12 = local_30;
        do {
          puVar8 = puVar7 + 2;
          uVar1 = puVar7[1];
          *piVar12 = *puVar7;
          piVar12[1] = uVar1;
          piVar12 = piVar12 + 2;
          puVar7 = puVar8;
        } while (puVar8 != param_5 + 4);
        mbedtls_aes_crypt_ecb(param_1,0,param_5,pbVar9 + -0xf);
        pbVar5 = pbVar9 + -0x10;
        pbVar3 = (byte *)((int)param_4 + -1);
        do {
          pbVar5 = pbVar5 + 1;
          pbVar3 = pbVar3 + 1;
          *pbVar5 = *pbVar5 ^ *pbVar3;
        } while (pbVar5 != pbVar9);
        piVar12 = param_4;
        piVar6 = local_30;
        do {
          iVar2 = *piVar6;
          iVar4 = piVar6[1];
          piVar6 = piVar6 + 2;
          *piVar12 = iVar2;
          piVar12[1] = iVar4;
          piVar12 = piVar12 + 2;
        } while (piVar6 != local_30 + 4);
        pbVar9 = pbVar9 + 0x10;
      }
    }
    else {
      param_6 = param_6 + param_3;
      local_30[1] = param_2;
      while( true ) {
        piVar12 = (int *)(param_6 - param_3);
        if (param_3 == 0) break;
        iVar2 = 0;
        do {
          *(byte *)((int)piVar12 + iVar2) =
               *(byte *)((int)puVar13 + (iVar2 - param_3)) ^ *(byte *)((int)param_4 + iVar2);
          iVar2 = iVar2 + 1;
        } while (iVar2 != 0x10);
        mbedtls_aes_crypt_ecb(param_1,param_2,piVar12,piVar12);
        piVar6 = param_4;
        piVar10 = piVar12;
        do {
          piVar11 = piVar10 + 1;
          *piVar6 = *piVar10;
          piVar6 = piVar6 + 1;
          piVar10 = piVar11;
        } while (piVar11 != piVar12 + 4);
        param_3 = param_3 - 0x10;
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffde;
  }
  return uVar1;
}
