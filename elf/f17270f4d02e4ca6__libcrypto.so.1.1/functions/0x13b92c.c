// 功能：实现 RSA_padding_add_PKCS1_type_2：设置、写入或发送数据；调用 ERR_put_error、RAND_bytes、memcpy，使用字符串 "crypto/rsa/rsa_pk1.c"，并访问全局量 LAB_0013b97a，根据条件分支处理。
// 名称：RSA_padding_add_PKCS1_type_2
// 地址：0x13b92c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_padding_add_PKCS1_type_2(uchar *to,int tlen,uchar *f,int fl)

{
  int iVar1;
  uchar *buf;
  uchar *buf_00;
  int num;
  uchar *puVar2;

  if (tlen + -10 <= fl) {
    ERR_put_error(4,0x6d,0x6e,"crypto/rsa/rsa_pk1.c",0x7c);
    return 0;
  }
  num = (tlen + -3) - fl;
  buf_00 = to + 2;
  *to = '\0';
  to[1] = '\x02';
  iVar1 = RAND_bytes(buf_00,num);
  if (iVar1 < 1) {
    return 0;
  }
  if (0 < num) {
    puVar2 = buf_00 + num;
    buf = buf_00;
    do {
      while (buf_00 = buf + 1, *buf == '\0') {
        do {
          iVar1 = RAND_bytes(buf,1);
          if (iVar1 < 1) {
            return 0;
          }
        } while (*buf == '\0');
        buf = buf_00;
        if (buf_00 == puVar2) goto LAB_0013b97a;
      }
      buf = buf_00;
    } while (buf_00 != puVar2);
  }
LAB_0013b97a:
  *buf_00 = '\0';
  memcpy(buf_00 + 1,f,fl);
  return 1;
}
