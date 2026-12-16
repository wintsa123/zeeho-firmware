// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、FUN_00037b04、EVP_MD_CTX_md、EVP_MD_size、EVP_CIPHER_CTX_cipher，使用字符串 "ssl/record/rec_layer_d1.c"，并访问全局量 LAB_00024ef0，根据条件分支处理。
// 名称：FUN_00024e78
// 地址：0x24e78
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00024e78(undefined4 *param_1,undefined4 param_2,void *param_3,size_t param_4,int param_5,
                int *param_6)

{
  int iVar1;
  uint uVar2;
  EVP_MD *pEVar3;
  EVP_CIPHER *cipher;
  ulong uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int local_60;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  size_t local_50;
  undefined8 local_44;

  if (param_1[0x19c] != 0) {
    FUN_00042048(param_1,0x50,0xf5,0x44,"ssl/record/rec_layer_d1.c",0x33f);
    return 0;
  }
  if ((*(int *)(param_1[0x1f] + 0xe8) != 0) &&
     (iVar1 = (**(code **)(param_1[1] + 0x40))(), iVar1 < 1)) {
    return iVar1;
  }
  if (param_5 == 0 && param_4 == 0) {
    return 0;
  }
  uVar2 = FUN_00037b04(param_1);
  if (uVar2 < param_4) {
    FUN_00042048(param_1,0x50,0xf5,0xc2,"ssl/record/rec_layer_d1.c",0x350);
    return 0;
  }
  if (((param_1[0x11d] == 0) || (param_1[0xfa] == 0)) ||
     (pEVar3 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[0xff]), pEVar3 == (EVP_MD *)0x0)) {
    local_60 = 0;
  }
  else {
    pEVar3 = EVP_MD_CTX_md((EVP_MD_CTX *)param_1[0xff]);
    local_60 = EVP_MD_size(pEVar3);
    if (local_60 < 0) {
      uVar7 = 0x360;
      uVar8 = 0xc2;
      goto LAB_00024ef0;
    }
  }
  puVar9 = (undefined1 *)param_1[0x198];
  *puVar9 = (char)param_2;
  if ((*(int *)param_1[1] == 0x1ffff) && (param_1[0x13d] != 0x100)) {
    puVar9[1] = 0xfe;
    puVar9[2] = 0xff;
  }
  else {
    puVar9[1] = (char)((uint)*param_1 >> 8);
    puVar9[2] = (char)*param_1;
  }
  puVar10 = puVar9 + 0xd;
  puVar5 = puVar10;
  local_54 = param_2;
  if ((EVP_CIPHER_CTX *)param_1[0xfa] == (EVP_CIPHER_CTX *)0x0) {
    iVar1 = 0;
  }
  else {
    cipher = EVP_CIPHER_CTX_cipher((EVP_CIPHER_CTX *)param_1[0xfa]);
    uVar4 = EVP_CIPHER_flags(cipher);
    if ((uVar4 & 0xf0007) == 2) {
      iVar1 = EVP_CIPHER_CTX_iv_length((EVP_CIPHER_CTX *)param_1[0xfa]);
      if (iVar1 < 2) goto LAB_0002513a;
      puVar5 = puVar10 + iVar1;
    }
    else if ((uVar4 & 0xf0007) - 6 < 2) {
      iVar1 = 8;
      puVar5 = puVar9 + 0x15;
    }
    else {
LAB_0002513a:
      iVar1 = 0;
    }
  }
  local_44 = CONCAT44(param_3,puVar5);
  local_50 = param_4;
  if (param_1[0xf8] == 0) {
    memcpy(puVar5,param_3,param_4);
    local_44 = CONCAT44((undefined4)local_44,(undefined4)local_44);
  }
  else {
    iVar6 = FUN_0002760c(param_1,auStack_58);
    if (iVar6 == 0) {
      uVar7 = 0x39c;
      uVar8 = 0x8d;
      goto LAB_00024ef0;
    }
  }
  if (((uint)(local_60 != 0) & (*(uint *)param_1[0x1f] ^ 0x400) >> 10) != 0) {
    iVar6 = (**(code **)(*(int *)(param_1[1] + 100) + 4))
                      (param_1,auStack_58,puVar10 + local_50 + iVar1,1);
    if (iVar6 == 0) {
      uVar7 = 0x3b0;
      uVar8 = 0x44;
      goto LAB_00024ef0;
    }
    local_50 = local_50 + local_60;
  }
  local_44 = CONCAT44(puVar10,puVar10);
  if (iVar1 != 0) {
    local_50 = local_50 + iVar1;
  }
  iVar1 = (*(code *)**(undefined4 **)(param_1[1] + 100))(param_1,auStack_58,1);
  if (iVar1 < 1) {
    iVar1 = FUN_000428d0(param_1);
    if (iVar1 != 0) {
      return -1;
    }
    uVar7 = 0x3c0;
    uVar8 = 0x44;
LAB_00024ef0:
    FUN_00042048(param_1,0x50,0xf5,uVar8,"ssl/record/rec_layer_d1.c",uVar7);
    return -1;
  }
  if (((uint)(local_60 != 0) & *(uint *)param_1[0x1f] >> 10) != 0) {
    iVar1 = (**(code **)(*(int *)(param_1[1] + 100) + 4))(param_1,auStack_58,puVar10 + local_50,1);
    if (iVar1 == 0) {
      uVar7 = 0x3c9;
      uVar8 = 0x44;
      goto LAB_00024ef0;
    }
    local_50 = local_50 + local_60;
  }
  puVar9[3] = (char)((ushort)*(undefined2 *)(param_1[0x3c8] + 2) >> 8);
  puVar9[4] = (char)*(undefined2 *)(param_1[0x3c8] + 2);
  *(undefined4 *)(puVar9 + 5) = *(undefined4 *)((int)param_1 + 0xf12);
  *(undefined2 *)(puVar9 + 9) = *(undefined2 *)((int)param_1 + 0xf16);
  puVar9[0xb] = (char)(local_50 >> 8);
  puVar9[0xc] = (char)local_50;
  if ((code *)param_1[0x21] != (code *)0x0) {
    (*(code *)param_1[0x21])(1,0,0x100,puVar9,0xd,param_1,param_1[0x22]);
  }
  local_50 = local_50 + 0xd;
  local_54 = param_2;
  FUN_00027204(param_1 + 0x3c4);
  if (param_5 == 0) {
    param_1[0x19b] = 0;
    param_1[0x3be] = param_4;
    param_1[0x3c0] = param_4;
    param_1[0x3c1] = param_3;
    param_1[0x3bf] = param_2;
    param_1[0x19c] = local_50;
    iVar1 = FUN_00025828(param_1,param_2,param_3,param_4,param_6);
    return iVar1;
  }
  *param_6 = local_50;
  return 1;
}
