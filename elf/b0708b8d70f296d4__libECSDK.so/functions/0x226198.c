// 功能：实现 SMIME_text：处理相关业务逻辑；调用 FUN_00224f94、ERR_put_error、sk_find、sk_value、sk_pop_free，使用字符串 "asn_mime.c"，根据条件分支处理，包含循环遍历。
// 名称：SMIME_text
// 地址：0x226198
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SMIME_text(BIO *in,BIO *out)

{
  _STACK *st;
  int iVar1;
  void *pvVar2;
  char *local_1018 [1024];

  st = (_STACK *)FUN_00224f94();
  if (st == (_STACK *)0x0) {
    ERR_put_error(0xd,0xd5,0xcf,"asn_mime.c",0x239);
    return 0;
  }
  local_1018[0] = "content-type";
  iVar1 = sk_find(st,local_1018);
  if (((iVar1 < 0) || (pvVar2 = sk_value(st,iVar1), pvVar2 == (void *)0x0)) ||
     (*(char **)((int)pvVar2 + 4) == (char *)0x0)) {
    ERR_put_error(0xd,0xd5,0xce,"asn_mime.c",0x23d);
    sk_pop_free(st,FUN_00224c9c + 1);
    return 0;
  }
  iVar1 = strcmp(*(char **)((int)pvVar2 + 4),"text/plain");
  if (iVar1 != 0) {
    ERR_put_error(0xd,0xd5,0xcd,"asn_mime.c",0x242);
    ERR_add_error_data(2,"type: ",*(undefined4 *)((int)pvVar2 + 4));
    sk_pop_free(st,FUN_00224c9c + 1);
    return 0;
  }
  sk_pop_free(st,FUN_00224c9c + 1);
  while( true ) {
    iVar1 = BIO_read(in,local_1018,0x1000);
    if (iVar1 < 1) break;
    BIO_write(out,local_1018,iVar1);
  }
  return (uint)(iVar1 == 0);
}
