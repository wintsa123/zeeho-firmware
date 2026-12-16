// 功能：实现 mbedtls_x509_dn_gets：处理相关业务逻辑；调用 memset、snprintf、mbedtls_oid_get_attr_short_name，使用字符串 "%s="，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_x509_dn_gets
// 地址：0x25c6c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_dn_gets(char *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  char *__format;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_12c;
  byte local_128 [260];

  local_12c = 0;
  memset(local_128,0,0x100);
  cVar3 = '\0';
  uVar6 = param_2;
  iVar7 = param_3;
  do {
    if (iVar7 == 0) {
      return param_2 - uVar6;
    }
    if (*(int *)(iVar7 + 8) != 0) {
      if (iVar7 != param_3) {
        if (cVar3 == '\0') {
          __format = ", ";
        }
        else {
          __format = " + ";
        }
        uVar1 = snprintf(param_1,uVar6,__format);
        if ((int)uVar1 < 0) {
          return -0x2980;
        }
        if (uVar6 <= uVar1) {
          return -0x2980;
        }
        uVar6 = uVar6 - uVar1;
        param_1 = param_1 + uVar1;
      }
      iVar2 = mbedtls_oid_get_attr_short_name(iVar7,&local_12c);
      if (iVar2 == 0) {
        uVar1 = snprintf(param_1,uVar6,"%s=",local_12c);
      }
      else {
        uVar1 = snprintf(param_1,uVar6,"??=");
      }
      if (((int)uVar1 < 0) || (uVar6 <= uVar1)) {
        return -0x2980;
      }
      uVar6 = uVar6 - uVar1;
      for (uVar4 = 0; (uVar4 < *(uint *)(iVar7 + 0x10) && (uVar4 != 0xff)); uVar4 = uVar4 + 1) {
        bVar5 = *(byte *)(*(int *)(iVar7 + 0x14) + uVar4);
        if ((bVar5 < 0x20) || (bVar5 == 0x7f)) {
          bVar5 = 0x3f;
        }
        else if ((byte)(bVar5 + 0x7f) < 0x1f) {
          bVar5 = 0x3f;
        }
        local_128[uVar4] = bVar5;
      }
      local_128[uVar4] = 0;
      uVar4 = snprintf(param_1 + uVar1,uVar6,"%s",(char *)local_128);
      if ((int)uVar4 < 0) {
        return -0x2980;
      }
      if (uVar6 <= uVar4) {
        return -0x2980;
      }
      cVar3 = *(char *)(iVar7 + 0x1c);
      uVar6 = uVar6 - uVar4;
      param_1 = param_1 + uVar1 + uVar4;
    }
    iVar7 = *(int *)(iVar7 + 0x18);
  } while( true );
}
