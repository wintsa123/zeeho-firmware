// 功能：实现 SSL_SRP_CTX_init：初始化、分配或创建对象并建立所需关联；调用 BN_dup、ERR_put_error、CRYPTO_strdup、CRYPTO_free、BN_free，使用字符串 "ssl/tls_srp.c"，并访问全局量 LAB_000534c6，根据条件分支处理。
// 名称：SSL_SRP_CTX_init
// 地址：0x53450
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_SRP_CTX_init(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  BIGNUM *pBVar3;
  char *pcVar4;
  int line;
  undefined4 uVar5;
  int iVar6;

  if (param_1 == 0) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x4d0);
  if (iVar6 == 0) {
    return 0;
  }
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x5f4) = 0;
  *(undefined4 *)(param_1 + 0x5f8) = uVar5;
  *(undefined4 *)(param_1 + 0x5fc) = uVar1;
  *(undefined4 *)(param_1 + 0x600) = uVar2;
  *(undefined4 *)(param_1 + 0x604) = 0;
  *(undefined4 *)(param_1 + 0x608) = uVar5;
  *(undefined4 *)(param_1 + 0x60c) = uVar1;
  *(undefined4 *)(param_1 + 0x610) = uVar2;
  *(undefined4 *)(param_1 + 0x614) = 0;
  *(undefined4 *)(param_1 + 0x618) = uVar5;
  *(undefined4 *)(param_1 + 0x61c) = uVar1;
  *(undefined4 *)(param_1 + 0x620) = uVar2;
  *(undefined4 *)(param_1 + 0x624) = 0;
  *(undefined4 *)(param_1 + 0x628) = uVar5;
  *(undefined4 *)(param_1 + 0x62c) = uVar1;
  *(undefined4 *)(param_1 + 0x630) = uVar2;
  *(undefined4 *)(param_1 + 0x5f4) = *(undefined4 *)(iVar6 + 0x1bc);
  *(undefined8 *)(param_1 + 0x5f8) = *(undefined8 *)(iVar6 + 0x1c0);
  uVar5 = *(undefined4 *)(iVar6 + 500);
  pBVar3 = *(BIGNUM **)(iVar6 + 0x1d0);
  *(undefined4 *)(param_1 + 0x600) = *(undefined4 *)(iVar6 + 0x1c8);
  *(undefined4 *)(param_1 + 0x62c) = uVar5;
  if (pBVar3 != (BIGNUM *)0x0) {
    pBVar3 = BN_dup(pBVar3);
    *(BIGNUM **)(param_1 + 0x608) = pBVar3;
    if (pBVar3 != (BIGNUM *)0x0) goto LAB_000534c6;
LAB_00053584:
    ERR_put_error(0x14,0x139,3,"ssl/tls_srp.c",0x62);
    goto LAB_00053598;
  }
LAB_000534c6:
  if (*(BIGNUM **)(iVar6 + 0x1d4) != (BIGNUM *)0x0) {
    pBVar3 = BN_dup(*(BIGNUM **)(iVar6 + 0x1d4));
    *(BIGNUM **)(param_1 + 0x60c) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_00053584;
  }
  if (*(BIGNUM **)(iVar6 + 0x1d8) != (BIGNUM *)0x0) {
    pBVar3 = BN_dup(*(BIGNUM **)(iVar6 + 0x1d8));
    *(BIGNUM **)(param_1 + 0x610) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_00053584;
  }
  if (*(BIGNUM **)(iVar6 + 0x1dc) != (BIGNUM *)0x0) {
    pBVar3 = BN_dup(*(BIGNUM **)(iVar6 + 0x1dc));
    *(BIGNUM **)(param_1 + 0x614) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_00053584;
  }
  if (*(BIGNUM **)(iVar6 + 0x1e0) != (BIGNUM *)0x0) {
    pBVar3 = BN_dup(*(BIGNUM **)(iVar6 + 0x1e0));
    *(BIGNUM **)(param_1 + 0x618) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_00053584;
  }
  if (*(BIGNUM **)(iVar6 + 0x1e4) != (BIGNUM *)0x0) {
    pBVar3 = BN_dup(*(BIGNUM **)(iVar6 + 0x1e4));
    *(BIGNUM **)(param_1 + 0x61c) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_00053584;
  }
  if (*(BIGNUM **)(iVar6 + 0x1ec) != (BIGNUM *)0x0) {
    pBVar3 = BN_dup(*(BIGNUM **)(iVar6 + 0x1ec));
    *(BIGNUM **)(param_1 + 0x624) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_00053584;
  }
  if (*(BIGNUM **)(iVar6 + 0x1e8) != (BIGNUM *)0x0) {
    pBVar3 = BN_dup(*(BIGNUM **)(iVar6 + 0x1e8));
    *(BIGNUM **)(param_1 + 0x620) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_00053584;
  }
  if (*(char **)(iVar6 + 0x1cc) == (char *)0x0) {
LAB_0005355c:
    if (*(char **)(iVar6 + 0x1f0) == (char *)0x0) {
LAB_00053576:
      *(undefined4 *)(param_1 + 0x630) = *(undefined4 *)(iVar6 + 0x1f8);
      return 1;
    }
    pcVar4 = CRYPTO_strdup(*(char **)(iVar6 + 0x1f0),"ssl/tls_srp.c",0x6b);
    *(char **)(param_1 + 0x628) = pcVar4;
    if (pcVar4 != (char *)0x0) goto LAB_00053576;
    line = 0x6c;
  }
  else {
    pcVar4 = CRYPTO_strdup(*(char **)(iVar6 + 0x1cc),"ssl/tls_srp.c",0x66);
    line = 0x67;
    *(char **)(param_1 + 0x604) = pcVar4;
    if (pcVar4 != (char *)0x0) goto LAB_0005355c;
  }
  ERR_put_error(0x14,0x139,0x44,"ssl/tls_srp.c",line);
LAB_00053598:
  CRYPTO_free(*(void **)(param_1 + 0x604));
  CRYPTO_free(*(void **)(param_1 + 0x628));
  BN_free(*(BIGNUM **)(param_1 + 0x608));
  BN_free(*(BIGNUM **)(param_1 + 0x60c));
  BN_free(*(BIGNUM **)(param_1 + 0x610));
  BN_free(*(BIGNUM **)(param_1 + 0x614));
  BN_free(*(BIGNUM **)(param_1 + 0x618));
  BN_free(*(BIGNUM **)(param_1 + 0x61c));
  BN_free(*(BIGNUM **)(param_1 + 0x620));
  BN_free(*(BIGNUM **)(param_1 + 0x624));
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x5f4) = 0;
  *(undefined4 *)(param_1 + 0x5f8) = uVar5;
  *(undefined4 *)(param_1 + 0x5fc) = uVar1;
  *(undefined4 *)(param_1 + 0x600) = uVar2;
  *(undefined4 *)(param_1 + 0x604) = 0;
  *(undefined4 *)(param_1 + 0x608) = uVar5;
  *(undefined4 *)(param_1 + 0x60c) = uVar1;
  *(undefined4 *)(param_1 + 0x610) = uVar2;
  *(undefined4 *)(param_1 + 0x614) = 0;
  *(undefined4 *)(param_1 + 0x618) = uVar5;
  *(undefined4 *)(param_1 + 0x61c) = uVar1;
  *(undefined4 *)(param_1 + 0x620) = uVar2;
  *(undefined4 *)(param_1 + 0x624) = 0;
  *(undefined4 *)(param_1 + 0x628) = uVar5;
  *(undefined4 *)(param_1 + 0x62c) = uVar1;
  *(undefined4 *)(param_1 + 0x630) = uVar2;
  return 0;
}
