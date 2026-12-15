// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000571b4、FUN_00057120、FUN_00052d70、FUN_00020dc4、TLS_client_method，使用字符串 "No SSLv2 support"，并访问全局量 DAT_00063168，按多分支选择处理路径。
// 名称：FUN_00053c14
// 地址：0x53c14
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00053c14(void *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  SSL_METHOD *meth;
  SSL_CTX *pSVar6;
  SSL *ssl;
  BIO_METHOD *type;
  BIO *pBVar7;
  ulong uVar8;
  undefined4 uVar9;
  char *__cp;
  int *piVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  char *str;
  void *pvVar18;
  undefined4 uVar19;
  SSL_SESSION *local_13c;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [36];
  undefined4 local_104;

  iVar17 = *(int *)((int)param_1 + 8);
  local_13c = (SSL_SESSION *)0x0;
  iVar3 = FUN_000571b4();
  iVar4 = FUN_00057120(param_1,param_2);
  bVar1 = *(byte *)(iVar3 + 0x41);
  __cp = *(char **)(iVar17 + 8);
  bVar2 = *(byte *)(iVar3 + 0x40);
  piVar10 = *(int **)(iVar17 + 0x14);
  iVar12 = *(int *)(iVar4 + 0xc);
  iVar13 = *(int *)(iVar4 + 0x20);
  iVar14 = *(int *)(iVar4 + 0x50);
  iVar5 = FUN_00052d70(param_2);
  if (iVar5 != 0) {
    return iVar5;
  }
  *(undefined4 *)(iVar4 + 0x44) = 1;
  switch((uint)bVar2) {
  case 0:
  case 1:
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  case 2:
    FUN_00020dc4(param_2,"No SSLv2 support");
    return 4;
  case 3:
    FUN_00020dc4(param_2,"No SSLv3 support");
    return 4;
  default:
    FUN_00020dc4(param_2,"Unrecognized parameter passed via CURLOPT_SSLVERSION");
    return 0x23;
  }
  meth = (SSL_METHOD *)TLS_client_method();
  if (*piVar10 != 0) {
    FUN_00052488(param_1,param_2);
  }
  pSVar6 = SSL_CTX_new(meth);
  *piVar10 = (int)pSVar6;
  if (pSVar6 == (SSL_CTX *)0x0) {
    uVar8 = ERR_peek_error();
    uVar9 = FUN_00052e44(uVar8,auStack_128);
    FUN_00020dc4(param_2,"SSL: couldn\'t create a context: %s",uVar9);
    return 0x1b;
  }
  SSL_CTX_ctrl(pSVar6,0x21,0x10,(void *)0x0);
  if ((*(int *)(param_2 + 0x16c) != 0) && ((int)((uint)*(byte *)(param_2 + 0x676) << 0x1b) < 0)) {
    SSL_CTX_set_msg_callback((SSL_CTX *)*piVar10,FUN_00052598 + 1);
    SSL_CTX_ctrl((SSL_CTX *)*piVar10,0x10,0,param_1);
  }
  uVar15 = 0x80024054;
  if ((*(byte *)(iVar4 + 100) & 4) != 0) {
    uVar15 = 0x80024854;
  }
  if (bVar2 - 2 < 2) {
    return 4;
  }
  pSVar6 = (SSL_CTX *)*piVar10;
  iVar5 = FUN_000571b4(param_1);
  uVar16 = (uint)(byte)(*(char *)(iVar5 + 0x40) - 1);
  if (uVar16 < 7) {
    lVar11 = *(long *)(&DAT_00063168 + uVar16 * 4);
  }
  else {
    if (*(char *)(iVar5 + 0x40) == '\0') goto LAB_00053d38;
    lVar11 = 0;
  }
  lVar11 = SSL_CTX_ctrl(pSVar6,0x7b,lVar11,(void *)0x0);
  if (lVar11 == 0) {
    return 0x23;
  }
LAB_00053d38:
  uVar16 = *(uint *)(iVar5 + 0x3c);
  if (uVar16 == 0x60000) {
    lVar11 = 0x303;
  }
  else if (uVar16 < 0x60001) {
    if (uVar16 == 0x40000) {
      lVar11 = 0x301;
    }
    else {
      lVar11 = 0x302;
      if (uVar16 != 0x50000) {
        lVar11 = 0;
      }
    }
  }
  else if (uVar16 == 0x70000) {
    lVar11 = 0x304;
  }
  else {
    lVar11 = 0;
  }
  lVar11 = SSL_CTX_ctrl(pSVar6,0x7c,lVar11,(void *)0x0);
  if (lVar11 == 0) {
    return 0x23;
  }
  SSL_CTX_set_options(*piVar10,uVar15 | 0x2000000);
  if (*(int *)(iVar17 + 0x10) != 0) {
    iVar5 = FUN_000571f4(auStack_128);
    if ((iVar5 != 0) ||
       (iVar5 = SSL_CTX_set_alpn_protos(*piVar10,auStack_128,local_104), iVar5 != 0)) {
      FUN_00020dc4(param_2,"Error setting ALPN");
      return 0x23;
    }
    FUN_0005726c(auStack_128,*(undefined4 *)(iVar17 + 0x10));
    FUN_00020e30(param_2,"ALPN: offers %s",auStack_128);
  }
  if (((iVar12 != 0 || iVar13 != 0) || iVar14 != 0) &&
     (iVar5 = FUN_00053308(param_2,*piVar10,iVar12,iVar13,iVar14,*(undefined4 *)(iVar4 + 0x54),
                           *(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x5c),
                           *(undefined4 *)(iVar4 + 0x60)), iVar5 == 0)) {
    return 0x3a;
  }
  str = *(char **)(iVar3 + 0x10);
  if (str != (char *)0x0) {
    iVar5 = SSL_CTX_set_cipher_list((SSL_CTX *)*piVar10,str);
    if (iVar5 == 0) {
      FUN_00020dc4(param_2,"failed setting cipher list: %s",str);
      return 0x3b;
    }
    FUN_00020e30(param_2,"Cipher selection: %s");
  }
  iVar5 = *(int *)(iVar3 + 0x14);
  if (iVar5 != 0) {
    iVar12 = SSL_CTX_set_ciphersuites(*piVar10,iVar5);
    if (iVar12 == 0) {
      FUN_00020dc4(param_2,"failed setting TLS 1.3 cipher suite: %s",iVar5);
      return 0x3b;
    }
    FUN_00020e30(param_2,"TLS 1.3 cipher selection: %s");
  }
  SSL_CTX_set_post_handshake_auth(*piVar10,1);
  pvVar18 = *(void **)(iVar3 + 0x34);
  if ((pvVar18 != (void *)0x0) &&
     (lVar11 = SSL_CTX_ctrl((SSL_CTX *)*piVar10,0x5c,0,pvVar18), lVar11 == 0)) {
    FUN_00020dc4(param_2,"failed setting curves list: \'%s\'",pvVar18);
    return 0x3b;
  }
  if ((*(int *)(iVar4 + 0x2c) != 0) && (iVar5 = FUN_00051e60(param_2), iVar5 != 0)) {
    uVar9 = *(undefined4 *)(iVar4 + 0x2c);
    uVar19 = *(undefined4 *)(iVar4 + 0x30);
    FUN_00020e30(param_2,"Using TLS-SRP username: %s");
    iVar5 = SSL_CTX_set_srp_username(*piVar10,uVar9);
    if (iVar5 == 0) {
      FUN_00020dc4(param_2,"Unable to set SRP user name");
      return 0x2b;
    }
    iVar5 = SSL_CTX_set_srp_password(*piVar10,uVar19);
    if (iVar5 == 0) {
      FUN_00020dc4(param_2,"failed setting SRP password");
      return 0x2b;
    }
    if (*(int *)(iVar3 + 0x10) == 0) {
      FUN_00020e30(param_2,"Setting cipher list SRP");
      iVar5 = SSL_CTX_set_cipher_list((SSL_CTX *)*piVar10,"SRP");
      if (iVar5 == 0) {
        FUN_00020dc4(param_2,"failed setting SRP cipher list");
        return 0x3b;
      }
    }
  }
  SSL_CTX_set_verify((SSL_CTX *)*piVar10,bVar1 & 1,(callback *)0x0);
  iVar5 = FUN_00051fe8();
  if (iVar5 != 0) {
    SSL_CTX_set_keylog_callback(*piVar10,&LAB_00052590_1);
  }
  SSL_CTX_ctrl((SSL_CTX *)*piVar10,0x2c,0x301,(void *)0x0);
  SSL_CTX_sess_set_new_cb((SSL_CTX *)*piVar10,FUN_000524e0 + 1);
  if (*(int *)(param_2 + 0x3d4) != 0) {
    FUN_0003bd58(param_2,1);
    iVar5 = (**(code **)(param_2 + 0x3d4))(param_2,*piVar10,*(undefined4 *)(param_2 + 0x3d8));
    FUN_0003bd58(param_2,0);
    if (iVar5 != 0) {
      FUN_00020dc4(param_2,"error signaled by ssl ctx callback");
      return iVar5;
    }
  }
  if ((SSL *)piVar10[1] != (SSL *)0x0) {
    SSL_free((SSL *)piVar10[1]);
  }
  ssl = SSL_new((SSL_CTX *)*piVar10);
  piVar10[1] = (int)ssl;
  if (ssl == (SSL *)0x0) {
    FUN_00020dc4(param_2,"SSL: couldn\'t create a context (handle)");
    return 0x1b;
  }
  SSL_set_ex_data(ssl,0,param_1);
  if ((int)((uint)*(byte *)(iVar3 + 0x41) << 0x1d) < 0) {
    SSL_ctrl((SSL *)piVar10[1],0x41,1,(void *)0x0);
  }
  SSL_set_connect_state((SSL *)piVar10[1]);
  piVar10[2] = 0;
  iVar3 = inet_pton(2,__cp,auStack_138);
  if (((iVar3 == 0) && (iVar3 = inet_pton(10,__cp,auStack_138), iVar3 == 0)) &&
     ((pvVar18 = (void *)FUN_00056b58(param_2,__cp,0), pvVar18 == (void *)0x0 ||
      (lVar11 = SSL_ctrl((SSL *)piVar10[1],0x37,0,pvVar18), lVar11 == 0)))) {
    FUN_00020dc4(param_2,"Failed set SNI");
    return 0x23;
  }
  SSL_set_ex_data((SSL *)piVar10[1],0,param_1);
  if ((int)((uint)*(byte *)(iVar4 + 0x41) << 0x1c) < 0) {
    FUN_000565c8(param_2);
    iVar3 = FUN_000565f0(param_1,param_2,&local_13c,0);
    if (iVar3 == 0) {
      iVar3 = SSL_set_session((SSL *)piVar10[1],local_13c);
      if (iVar3 == 0) {
        FUN_000565dc(param_2);
        uVar8 = ERR_get_error();
        uVar9 = FUN_00052e44(uVar8,auStack_128);
        FUN_00020dc4(param_2,"SSL: SSL_set_session failed: %s",uVar9);
        return 0x23;
      }
      FUN_00020e30(param_2,"SSL re-using session ID");
    }
    FUN_000565dc(param_2);
  }
  type = (BIO_METHOD *)BIO_meth_new(0x401,"OpenSSL CF BIO");
  if (type == (BIO_METHOD *)0x0) {
    piVar10[3] = 0;
    return 0x1b;
  }
  BIO_meth_set_write(type,0x52925);
  BIO_meth_set_read(type,0x55415);
  BIO_meth_set_ctrl(type,0x528d1);
  BIO_meth_set_create(type,&LAB_000528b0_1);
  BIO_meth_set_destroy(type,&LAB_00052160_1);
  piVar10[3] = (int)type;
  pBVar7 = BIO_new(type);
  if (pBVar7 == (BIO *)0x0) {
    return 0x1b;
  }
  BIO_set_data(pBVar7,param_1);
  BIO_up_ref(pBVar7);
  SSL_set0_rbio(piVar10[1],pBVar7);
  SSL_set0_wbio(piVar10[1],pBVar7);
  *(undefined4 *)(iVar17 + 4) = 1;
  return 0;
}
