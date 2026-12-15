// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、sk_new_null、BIO_gets、strncmp、sk_push，使用字符串 "--"，并访问全局量 LAB_00224db8，根据条件分支处理。
// 名称：FUN_00224d14
// 地址：0x224d14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00224d14(BIO *param_1,char *param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  size_t __n;
  _STACK *st;
  int iVar4;
  int iVar5;
  BIO_METHOD *type;
  char *pcVar6;
  char cVar7;
  BIO *b;
  char acStack_428 [1028];

  cVar7 = '\0';
  bVar3 = true;
  __n = strlen(param_2);
  b = (BIO *)0x0;
  st = sk_new_null();
  *param_3 = st;
  bVar1 = false;
  do {
    do {
      while( true ) {
        iVar4 = BIO_gets(param_1,acStack_428,0x400);
        if (iVar4 < 1) {
          return 0;
        }
        if (((iVar4 <= (int)(__n + 1)) || (iVar5 = strncmp(acStack_428,"--",2), iVar5 != 0)) ||
           (iVar5 = strncmp(acStack_428 + 2,param_2,__n), iVar5 != 0)) break;
        iVar4 = strncmp(acStack_428 + __n + 2,"--",2);
        if (iVar4 == 0) {
          sk_push(st,b);
          return 1;
        }
        cVar7 = cVar7 + '\x01';
        bVar3 = true;
      }
    } while (cVar7 == '\0');
    pcVar6 = acStack_428 + iVar4;
    bVar2 = false;
    do {
      while( true ) {
        pcVar6 = pcVar6 + -1;
        if (*pcVar6 == '\n') break;
        if ((*pcVar6 != '\r') || (iVar4 = iVar4 + -1, iVar4 == 0)) goto LAB_00224db8;
      }
      iVar4 = iVar4 + -1;
      bVar2 = true;
    } while (iVar4 != 0);
LAB_00224db8:
    if (bVar3) {
      if (b != (BIO *)0x0) {
        sk_push(st,b);
      }
      type = BIO_s_mem();
      b = BIO_new(type);
      if (b == (BIO *)0x0) {
        return 1;
      }
      BIO_ctrl(b,0x82,0,(void *)0x0);
    }
    else if (bVar1) {
      BIO_write(b,"\r\n",2);
    }
    bVar1 = bVar2;
    if (iVar4 == 0) {
      bVar3 = false;
    }
    else {
      bVar3 = false;
      BIO_write(b,acStack_428,iVar4);
    }
  } while( true );
}
