// 功能：实现 X509_NAME_print：输出日志或调试信息；调用 X509_NAME_oneline、CRYPTO_free、BIO_write、ERR_put_error，使用字符串 "t_x509.c"，并访问全局量 LAB_00211a16，根据条件分支处理。
// 名称：X509_NAME_print
// 地址：0x2119a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_print(BIO *bp,X509_NAME *name,int obase)

{
  char *ptr;
  int iVar1;
  char *data;
  char cVar2;
  char *pcVar3;
  char *pcVar4;

  ptr = X509_NAME_oneline(name,(char *)0x0,0);
  iVar1 = 0;
  if (ptr != (char *)0x0) {
    if (*ptr == '\0') {
      CRYPTO_free(ptr);
      return 1;
    }
    cVar2 = ptr[1];
    data = ptr + 1;
    pcVar3 = ptr + 1;
    pcVar4 = ptr;
    if (cVar2 == '/') goto LAB_00211a16;
LAB_002119d2:
    if (cVar2 != '\0') goto LAB_00211a0c;
LAB_002119d4:
    iVar1 = BIO_write(bp,data,(int)pcVar3 - (int)data);
    if (iVar1 == (int)pcVar3 - (int)data) {
      if (*pcVar3 != '\0') {
        iVar1 = BIO_write(bp,&DAT_002bacb4,2);
        if (iVar1 != 2) goto LAB_00211a34;
        if (*pcVar3 != '\0') {
          data = pcVar4 + 2;
LAB_00211a0c:
          do {
            pcVar4 = pcVar3;
            while( true ) {
              cVar2 = pcVar4[1];
              pcVar3 = pcVar4 + 1;
              if (cVar2 != '/') goto LAB_002119d2;
LAB_00211a16:
              if (0x19 < (byte)pcVar3[1] - 0x41) break;
              if ((byte)pcVar3[2] == 0x3d) goto LAB_002119d4;
              if (0x19 < (byte)pcVar3[2] - 0x41) break;
              if (pcVar3[3] == '=') goto LAB_002119d4;
              pcVar4 = pcVar3;
            }
          } while( true );
        }
      }
      iVar1 = 1;
    }
    else {
LAB_00211a34:
      iVar1 = 0;
      ERR_put_error(0xb,0x75,7,"t_x509.c",0x228);
    }
    CRYPTO_free(ptr);
  }
  return iVar1;
}
