// 功能：实现 X509V3_get_value_bool：查询、读取或获取所需数据；调用 ERR_put_error、ERR_add_error_data、strcmp，使用字符串 "crypto/x509v3/v3_utl.c"，并访问全局量 LAB_00170922，根据条件分支处理。
// 名称：X509V3_get_value_bool
// 地址：0x170870
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_get_value_bool(CONF_VALUE *value,int *asn1_bool)

{
  char cVar1;
  int iVar2;
  char *__s1;

  __s1 = value->value;
  if (__s1 == (char *)0x0) {
LAB_00170922:
    ERR_put_error(0x22,0x6e,0x68,"crypto/x509v3/v3_utl.c",0x106);
    ERR_add_error_data(6,"section:",value->section,",name:",value->name,",value:",value->value);
    return 0;
  }
  iVar2 = strcmp(__s1,"TRUE");
  if ((((iVar2 == 0) || (iVar2 = strcmp(__s1,"true"), iVar2 == 0)) ||
      ((cVar1 = *__s1, cVar1 == 'Y' && (__s1[1] == '\0')))) ||
     ((((cVar1 == 'y' && (__s1[1] == '\0')) || (iVar2 = strcmp(__s1,"YES"), iVar2 == 0)) ||
      (iVar2 = strcmp(__s1,"yes"), iVar2 == 0)))) {
    *asn1_bool = 0xff;
  }
  else {
    iVar2 = strcmp(__s1,"FALSE");
    if (((((iVar2 != 0) && (iVar2 = strcmp(__s1,"false"), iVar2 != 0)) &&
         ((cVar1 != 'N' || (__s1[1] != '\0')))) &&
        (((cVar1 != 'n' || (__s1[1] != '\0')) &&
         ((*__s1 != 'N' || ((__s1[1] != 'O' || (__s1[2] != '\0')))))))) &&
       ((*__s1 != 'n' || ((__s1[1] != 'o' || (__s1[2] != '\0')))))) goto LAB_00170922;
    *asn1_bool = 0;
  }
  return 1;
}
