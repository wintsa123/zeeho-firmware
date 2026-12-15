// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md、EVP_MD_size、EVP_MD_CTX_new、EVP_MD_CTX_copy、EVP_MD_CTX_free，操作全局量 LAB_000279d4、LAB_0002792a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027850
// 地址：0x27850
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00027850(undefined4 *param_1,int param_2,uchar *param_3,int param_4)

{
  undefined2 uVar1;
  char cVar2;
  EVP_MD *md;
  int iVar3;
  EVP_MD_CTX *out;
  EVP_CIPHER *cipher;
  ulong uVar4;
  uint uVar5;
  EVP_MD_CTX *ctx;
  char *pcVar6;
  EVP_MD_CTX *pEVar7;
  size_t local_44;
  undefined1 local_40;
  undefined1 uStack_3f;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;

  if (param_4 == 0) {
    ctx = (EVP_MD_CTX *)param_1[0xf7];
    pcVar6 = (char *)(param_1 + 0x3c2);
    uVar5 = param_1[0x31] & 1;
  }
  else {
    ctx = (EVP_MD_CTX *)param_1[0xff];
    pcVar6 = (char *)(param_1 + 0x3c4);
    uVar5 = param_1[0x31] & 2;
  }
  md = EVP_MD_CTX_md(ctx);
  local_44 = EVP_MD_size(md);
  if ((int)local_44 < 0) {
    return 0;
  }
  out = ctx;
  pEVar7 = (EVP_MD_CTX *)0x0;
  if ((uVar5 == 0) &&
     ((out = (EVP_MD_CTX *)EVP_MD_CTX_new(), pEVar7 = out, out == (EVP_MD_CTX *)0x0 ||
      (iVar3 = EVP_MD_CTX_copy(out,ctx), iVar3 == 0)))) {
LAB_000279d4:
    EVP_MD_CTX_free(pEVar7);
    return 0;
  }
  if (*(int *)(*(int *)(param_1[1] + 100) + 0x30) << 0x1c < 0) {
    if (param_4 == 0) {
      uVar1 = *(undefined2 *)param_1[0x3c8];
      local_40 = (undefined1)((ushort)uVar1 >> 8);
      uStack_3f = (undefined1)uVar1;
    }
    else {
      uVar1 = ((undefined2 *)param_1[0x3c8])[1];
      local_40 = (undefined1)((ushort)uVar1 >> 8);
      uStack_3f = (undefined1)uVar1;
    }
    local_3a = *(undefined2 *)(pcVar6 + 6);
    uStack_3e = (undefined2)*(undefined4 *)(pcVar6 + 2);
    uStack_3c = (undefined2)((uint)*(undefined4 *)(pcVar6 + 2) >> 0x10);
    local_38 = CONCAT22(uStack_3e,CONCAT11(uStack_3f,local_40));
    uStack_34 = CONCAT22(local_3a,uStack_3c);
  }
  else {
    local_38 = *(undefined4 *)pcVar6;
    uStack_34 = *(undefined4 *)(pcVar6 + 4);
  }
  local_2c = (undefined1)*(undefined4 *)(param_2 + 8);
  local_2e = (undefined1)*param_1;
  local_2d = (undefined1)((uint)*(undefined4 *)(param_2 + 8) >> 8);
  local_2f = (undefined1)((uint)*param_1 >> 8);
  local_30 = (undefined1)*(undefined4 *)(param_2 + 4);
  if ((param_4 == 0) && ((*(uint *)param_1[0x1f] & 0x100) == 0)) {
    cipher = EVP_CIPHER_CTX_cipher((EVP_CIPHER_CTX *)param_1[0xf2]);
    uVar4 = EVP_CIPHER_flags(cipher);
    if (((uVar4 & 0xf0007) == 2) && (iVar3 = FUN_0002a32c(out), iVar3 != 0)) {
      iVar3 = FUN_0002a35c(out,param_3,&local_44,&local_38,*(undefined4 *)(param_2 + 0x18),
                           local_44 + *(int *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                           param_1[0x1f] + 8,*(undefined4 *)(param_1[0x1f] + 4),0);
      if (iVar3 < 1) goto LAB_000279d4;
      goto LAB_0002792a;
    }
  }
  iVar3 = EVP_DigestUpdate(out,&local_38,0xd);
  if (((iVar3 < 1) ||
      (iVar3 = EVP_DigestUpdate(out,*(void **)(param_2 + 0x18),*(size_t *)(param_2 + 8)), iVar3 < 1)
      ) || (iVar3 = EVP_DigestSignFinal(out,param_3,&local_44), iVar3 < 1)) {
    EVP_MD_CTX_free(pEVar7);
    return 0;
  }
LAB_0002792a:
  EVP_MD_CTX_free(pEVar7);
  if (((((-1 < *(int *)(*(int *)(param_1[1] + 100) + 0x30) << 0x1c) &&
        (cVar2 = pcVar6[7], pcVar6[7] = cVar2 + '\x01', (char)(cVar2 + '\x01') == '\0')) &&
       ((cVar2 = pcVar6[6], pcVar6[6] = cVar2 + '\x01', (char)(cVar2 + '\x01') == '\0' &&
        ((cVar2 = pcVar6[5], pcVar6[5] = cVar2 + '\x01', (char)(cVar2 + '\x01') == '\0' &&
         (cVar2 = pcVar6[4], pcVar6[4] = cVar2 + '\x01', (char)(cVar2 + '\x01') == '\0')))))) &&
      (cVar2 = pcVar6[3], pcVar6[3] = cVar2 + '\x01', (char)(cVar2 + '\x01') == '\0')) &&
     ((cVar2 = pcVar6[2], pcVar6[2] = cVar2 + '\x01', (char)(cVar2 + '\x01') == '\0' &&
      (cVar2 = pcVar6[1], pcVar6[1] = cVar2 + '\x01', (char)(cVar2 + '\x01') == '\0')))) {
    *pcVar6 = *pcVar6 + '\x01';
  }
  return 1;
}
