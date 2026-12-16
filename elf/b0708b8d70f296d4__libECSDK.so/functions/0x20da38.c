// 功能：实现 ASN1_TIME_adj：处理相关业务逻辑；调用 OPENSSL_gmtime、ERR_put_error、OPENSSL_gmtime_adj、ASN1_UTCTIME_adj、ASN1_GENERALIZEDTIME_adj，使用字符串 "a_time.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_TIME_adj
// 地址：0x20da38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TIME * ASN1_TIME_adj(ASN1_TIME *s,time_t t,int offset_day,long offset_sec)

{
  int iVar1;
  ASN1_GENERALIZEDTIME *pAVar2;
  ASN1_UTCTIME *pAVar3;
  int iVar4;
  time_t local_4c [2];
  undefined1 auStack_44 [48];

  local_4c[0] = t;
  iVar1 = OPENSSL_gmtime(local_4c,auStack_44);
  if (iVar1 == 0) {
    ERR_put_error(0xd,0xd9,0xad,"a_time.c",0x73);
    pAVar2 = (ASN1_GENERALIZEDTIME *)0x0;
  }
  else if ((offset_day == 0 && offset_sec == 0) ||
          (iVar4 = OPENSSL_gmtime_adj(iVar1,offset_day,offset_sec), iVar4 != 0)) {
    if (*(int *)(iVar1 + 0x14) - 0x32U < 100) {
      pAVar3 = ASN1_UTCTIME_adj(s,local_4c[0],offset_day,offset_sec);
      return pAVar3;
    }
    pAVar2 = ASN1_GENERALIZEDTIME_adj(s,local_4c[0],offset_day,offset_sec);
  }
  else {
    pAVar2 = (ASN1_GENERALIZEDTIME *)0x0;
  }
  return pAVar2;
}
