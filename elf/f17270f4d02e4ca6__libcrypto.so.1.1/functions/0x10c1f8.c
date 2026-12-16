// 功能：实现 EVP_CIPHER_type：处理相关业务逻辑；调用 EVP_CIPHER_nid、OBJ_nid2obj、OBJ_get0_data、ASN1_OBJECT_free，按多分支选择处理路径，返回处理结果。
// 名称：EVP_CIPHER_type
// 地址：0x10c1f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_type(EVP_CIPHER *ctx)

{
  int n;
  ASN1_OBJECT *a;
  int iVar1;

  n = EVP_CIPHER_nid(ctx);
  if (n == 0x1a5) {
    return 0x1a5;
  }
  if (n < 0x1a6) {
    if (n == 0x3d) {
switchD_0010c246_caseD_290:
      return 0x1e;
    }
    if (n < 0x3e) {
      if (n == 0x1e) {
        return 0x1e;
      }
      if (n == 0x25) {
        return 0x25;
      }
      if (n == 5) {
        return 5;
      }
    }
    else {
      if ((n == 0x62) || (n == 0xa6)) {
        return 0x25;
      }
      if (n == 0x61) {
        return 5;
      }
    }
  }
  else if (n < 0x294) {
    if (0x289 < n) {
      switch(n) {
      case 0x28b:
      case 0x28e:
        return 0x1a9;
      case 0x28c:
      case 0x28f:
        return 0x1ad;
      default:
        return 0x1a5;
      case 0x290:
      case 0x291:
      case 0x292:
      case 0x293:
        goto switchD_0010c246_caseD_290;
      }
    }
    if (n == 0x1a9) {
      return 0x1a9;
    }
    if (n == 0x1ad) {
      return 0x1ad;
    }
  }
  a = OBJ_nid2obj(n);
  iVar1 = OBJ_get0_data();
  if (iVar1 == 0) {
    n = 0;
  }
  ASN1_OBJECT_free(a);
  return n;
}
