// 功能：实现 BIO_get_host_ip：查询、读取或获取所需数据；调用 BIO_sock_init、BIO_lookup、ERR_add_error_data、BIO_ADDRINFO_family、BIO_ADDRINFO_address，使用字符串 "host="，根据条件分支处理，返回处理结果。
// 名称：BIO_get_host_ip
// 地址：0x7b2bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_get_host_ip(char *str,uchar *ip)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20;
  int local_1c [2];

  local_20 = 0;
  iVar1 = BIO_sock_init();
  if (iVar1 != 1) {
    return 0;
  }
  iVar1 = BIO_lookup(str,0,0,2,1,&local_20);
  if (iVar1 == 0) {
    ERR_add_error_data(2,"host=",str);
    return 0;
  }
  iVar1 = BIO_ADDRINFO_family(local_20);
  if (iVar1 == 2) {
    uVar2 = BIO_ADDRINFO_address(local_20);
    iVar3 = BIO_ADDR_rawaddress(uVar2,0,local_1c);
    iVar1 = 0;
    if (iVar3 != 0) {
      if (local_1c[0] == 4) {
        uVar2 = BIO_ADDRINFO_address(local_20);
        iVar1 = BIO_ADDR_rawaddress(uVar2,ip,local_1c);
      }
      else {
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = 0;
    ERR_put_error(0x20,0x6a,0x6b,"crypto/bio/b_sock.c",0x28);
  }
  BIO_ADDRINFO_free(local_20);
  return iVar1;
}
