// 功能：将 CK_KEY_TYPE 枚举转换为 CKK_RSA、CKK_ECDSA 等名称字符串，未知类型返回占位文本
// 名称：FUN_004727b4
// 地址：0x4727b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * FUN_004727b4(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = "CKK_RSA";
    break;
  case 1:
    pcVar1 = "CKK_DSA";
    break;
  case 2:
    pcVar1 = "CKK_DH";
    break;
  case 3:
    pcVar1 = "CKK_EC";
    break;
  case 4:
    pcVar1 = "CKK_X9_42_DH";
    break;
  case 5:
    pcVar1 = "CKK_KEA";
    break;
  default:
    pcVar1 = "<UNKNOWN KEY TYPE>";
    break;
  case 0x10:
    pcVar1 = "CKK_GENERIC_SECRET";
    break;
  case 0x11:
    pcVar1 = "CKK_RC2";
    break;
  case 0x12:
    pcVar1 = "CKK_RC4";
    break;
  case 0x13:
    pcVar1 = "CKK_DES";
    break;
  case 0x14:
    pcVar1 = "CKK_DES2";
    break;
  case 0x15:
    pcVar1 = "CKK_DES3";
    break;
  case 0x16:
    pcVar1 = "CKK_CAST";
    break;
  case 0x17:
    pcVar1 = "CKK_CAST3";
    break;
  case 0x18:
    pcVar1 = "CKK_CAST128";
    break;
  case 0x19:
    pcVar1 = "CKK_RC5";
    break;
  case 0x1a:
    pcVar1 = "CKK_IDEA";
    break;
  case 0x1b:
    pcVar1 = "CKK_SKIPJACK";
    break;
  case 0x1c:
    pcVar1 = "CKK_BATON";
    break;
  case 0x1d:
    pcVar1 = "CKK_JUNIPER";
    break;
  case 0x1e:
    pcVar1 = "CKK_CDMF";
    break;
  case 0x1f:
    pcVar1 = "CKK_AES";
    break;
  case 0x20:
    pcVar1 = "CKK_BLOWFISH";
    break;
  case 0x21:
    pcVar1 = "CKK_TWOFISH";
    break;
  case 0x22:
    pcVar1 = "CKK_SECURID";
    break;
  case 0x23:
    pcVar1 = "CKK_HOTP";
    break;
  case 0x24:
    pcVar1 = "CKK_ACTI";
    break;
  case 0x25:
    pcVar1 = "CKK_CAMELLIA";
    break;
  case 0x26:
    pcVar1 = "CKK_ARIA";
    break;
  case 0x27:
    pcVar1 = "CKK_MD5_HMAC";
    break;
  case 0x28:
    pcVar1 = "CKK_SHA_1_HMAC";
    break;
  case 0x29:
    pcVar1 = "CKK_RIPEMD128_HMAC";
    break;
  case 0x2a:
    pcVar1 = "CKK_RIPEMD160_HMAC";
    break;
  case 0x2b:
    pcVar1 = "CKK_SHA256_HMAC";
    break;
  case 0x2c:
    pcVar1 = "CKK_SHA384_HMAC";
    break;
  case 0x2d:
    pcVar1 = "CKK_SHA512_HMAC";
    break;
  case 0x2e:
    pcVar1 = "CKK_SHA224_HMAC";
    break;
  case 0x2f:
    pcVar1 = "CKK_SEED";
    break;
  case 0x30:
    pcVar1 = "CKK_GOSTR3410";
    break;
  case 0x31:
    pcVar1 = "CKK_GOSTR3411";
    break;
  case 0x32:
    pcVar1 = "CKK_GOST28147";
  }
  return pcVar1;
}
