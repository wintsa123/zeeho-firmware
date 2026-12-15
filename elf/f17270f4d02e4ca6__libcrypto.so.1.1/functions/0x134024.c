// 功能：实现 RAND_write_file：设置、写入或发送数据；调用 __xstat、RAND_priv_bytes、open、fdopen、fopen64，使用字符串 "wb"，根据条件分支处理，返回处理结果。
// 名称：RAND_write_file
// 地址：0x134024
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RAND_write_file(char *file)

{
  int iVar1;
  FILE *__s;
  size_t sVar2;
  stat sStack_468;
  undefined1 auStack_410 [1024];

  iVar1 = __xstat(3,file,&sStack_468);
  if ((iVar1 < 0) || ((sStack_468.st_mode & 0xf000) == 0x8000)) {
    iVar1 = RAND_priv_bytes(auStack_410,0x400);
    if (iVar1 == 1) {
      iVar1 = open(file,0x41,0x180);
      if (((iVar1 == -1) || (__s = fdopen(iVar1,"wb"), __s == (FILE *)0x0)) &&
         (__s = fopen64(file,"wb"), __s == (FILE *)0x0)) {
        sVar2 = 0xffffffff;
        ERR_put_error(0x24,0x70,0x79,"crypto/rand/randfile.c",0xd5);
        ERR_add_error_data(2,"Filename=",file);
      }
      else {
        chmod(file,0x180);
        sVar2 = fwrite(auStack_410,1,0x400,__s);
        fclose(__s);
        OPENSSL_cleanse(auStack_410,0x400);
      }
    }
    else {
      sVar2 = 0xffffffff;
    }
  }
  else {
    sVar2 = 0xffffffff;
    ERR_put_error(0x24,0x70,0x7a,"crypto/rand/randfile.c",0xa3);
    ERR_add_error_data(2,"Filename=",file);
  }
  return sVar2;
}
