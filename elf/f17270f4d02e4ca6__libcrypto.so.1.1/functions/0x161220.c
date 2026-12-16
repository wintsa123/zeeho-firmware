// 功能：实现 X509_certificate_type：处理相关业务逻辑；调用 X509_get0_pubkey、EVP_PKEY_id、X509_get_signature_nid、OBJ_find_sigid_algs，根据条件分支处理，返回处理结果。
// 名称：X509_certificate_type
// 地址：0x161220
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_certificate_type(X509 *x,EVP_PKEY *pubkey)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;

  if ((x == (X509 *)0x0) ||
     ((pubkey == (EVP_PKEY *)0x0 &&
      (pubkey = (EVP_PKEY *)X509_get0_pubkey(), pubkey == (EVP_PKEY *)0x0)))) {
    return 0;
  }
  iVar1 = EVP_PKEY_id(pubkey);
  if (iVar1 == 0x198) {
    iVar3 = 0x158;
    iVar5 = 600;
    iVar4 = 0x458;
    iVar1 = 0x58;
  }
  else if (iVar1 < 0x199) {
    if (iVar1 == 0x1c) {
      iVar3 = 0x144;
      iVar5 = 0x244;
      iVar4 = 0x444;
      iVar1 = 0x44;
    }
    else {
      if (iVar1 == 0x74) {
        iVar3 = 0x112;
        local_1c = X509_get_signature_nid(x);
        iVar5 = 0x212;
        iVar4 = 0x412;
        iVar1 = 0x12;
        goto joined_r0x001612b8;
      }
      iVar3 = 0x131;
      iVar5 = 0x231;
      iVar4 = 0x431;
      if (iVar1 == 6) {
        iVar1 = 0x31;
      }
      else {
        iVar3 = 0x100;
        iVar5 = 0x200;
        iVar1 = 0;
        iVar4 = 0x400;
      }
    }
  }
  else if (iVar1 < 0x3d5) {
    if ((iVar1 < 0x3d3) && (iVar1 != 0x32b)) {
      iVar3 = 0x111;
      iVar5 = 0x211;
      iVar4 = 0x411;
      if (iVar1 == 0x390) {
        iVar1 = 0x11;
      }
      else {
        iVar3 = 0x100;
        iVar5 = 0x200;
        iVar1 = 0;
        iVar4 = 0x400;
      }
    }
    else {
      iVar3 = 0x150;
      iVar5 = 0x250;
      iVar4 = 0x450;
      iVar1 = 0x50;
    }
  }
  else if (iVar1 - 0x43fU < 2) {
    iVar3 = 0x110;
    iVar5 = 0x210;
    iVar4 = 0x410;
    iVar1 = 0x10;
  }
  else {
    iVar3 = 0x100;
    iVar5 = 0x200;
    iVar4 = 0x400;
    iVar1 = 0;
  }
  local_1c = X509_get_signature_nid(x);
joined_r0x001612b8:
  if (local_1c == 0) {
    return iVar1;
  }
  iVar2 = OBJ_find_sigid_algs(local_1c,(int *)0x0,&local_1c);
  if (iVar2 == 0) {
    return iVar1;
  }
  if (local_1c != 0x74) {
    if (0x74 < local_1c) {
      if (local_1c == 0x198) {
        return iVar4;
      }
      return iVar1;
    }
    if (local_1c == 0x13) {
      return iVar3;
    }
    if (local_1c == 6) {
      iVar1 = iVar3;
    }
    if (local_1c != 0x43) {
      return iVar1;
    }
  }
  return iVar5;
}
