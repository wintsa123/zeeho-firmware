// 功能：实现 X509V3_EXT_nconf：处理相关业务逻辑；调用 strlen、strncmp、FUN_000a5114、OBJ_sn2nid、FUN_00169ef8，使用字符串 "DER:"，并访问全局量 LAB_0016a10a，根据条件分支处理。
// 名称：X509V3_EXT_nconf
// 地址：0x16a0c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509V3_EXT_nconf(CONF *conf,X509V3_CTX *ctx,char *name,char *value)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  X509_EXTENSION *pXVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar2 = strlen(value);
  if (uVar2 < 9) {
    uVar6 = 0;
joined_r0x0016a172:
    if (uVar2 < 4) goto LAB_0016a10a;
    iVar3 = strncmp(value,"DER:",4);
    if (iVar3 == 0) goto LAB_0016a13c;
    if (uVar2 == 4) goto LAB_0016a10a;
  }
  else {
    iVar3 = strncmp(value,"critical,",9);
    if (iVar3 == 0) {
      pcVar1 = value + 9;
      do {
        value = pcVar1;
        iVar3 = FUN_000a5114(*value,8);
        pcVar1 = value + 1;
      } while (iVar3 != 0);
      uVar6 = 1;
      uVar2 = strlen(value);
      goto joined_r0x0016a172;
    }
    iVar3 = strncmp(value,"DER:",4);
    uVar6 = 0;
    if (iVar3 == 0) {
LAB_0016a13c:
      uVar7 = 1;
      pcVar1 = value + 4;
      goto LAB_0016a142;
    }
    uVar6 = 0;
  }
  iVar3 = strncmp(value,"ASN1:",5);
  if (iVar3 != 0) {
LAB_0016a10a:
    iVar3 = OBJ_sn2nid(name);
    pXVar4 = (X509_EXTENSION *)FUN_00169ef8(conf,ctx,iVar3,uVar6,value);
    if (pXVar4 == (X509_EXTENSION *)0x0) {
      ERR_put_error(0x22,0x98,0x80,"crypto/x509v3/v3_conf.c",0x2f);
      ERR_add_error_data(4,"name=",name,", value=",value);
      return (X509_EXTENSION *)0x0;
    }
    return pXVar4;
  }
  uVar7 = 2;
  pcVar1 = value + 5;
LAB_0016a142:
  do {
    pcVar5 = pcVar1;
    iVar3 = FUN_000a5114(*pcVar5,8);
    pcVar1 = pcVar5 + 1;
  } while (iVar3 != 0);
  pXVar4 = (X509_EXTENSION *)FUN_00169d18(name,pcVar5,uVar6,uVar7,ctx);
  return pXVar4;
}
