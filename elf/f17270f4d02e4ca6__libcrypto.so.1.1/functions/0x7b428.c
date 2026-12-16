// 功能：实现 BIO_socket_ioctl：处理相关业务逻辑；调用 ioctl、__errno_location、ERR_put_error，使用字符串 "crypto/bio/b_sock.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_socket_ioctl
// 地址：0x7b428
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_socket_ioctl(int fd,long type,void *arg)

{
  int iVar1;
  int *piVar2;

  iVar1 = ioctl(fd,type);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    ERR_put_error(2,5,*piVar2,"crypto/bio/b_sock.c",0xc3);
    return iVar1;
  }
  return iVar1;
}
