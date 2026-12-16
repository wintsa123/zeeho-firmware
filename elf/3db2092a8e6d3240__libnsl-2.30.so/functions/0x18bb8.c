// 功能：实现 nis_domain_of_r：处理相关业务逻辑；调用 strchr、strlen、memcpy、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：nis_domain_of_r
// 地址：0x18bb8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_name nis_domain_of_r(const_nis_name __name,char *__buffer,size_t __buflen)

{
  nis_name pcVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__buffer != (char *)0x0) {
    *__buffer = '\0';
    pcVar2 = strchr(__name,0x2e);
    if (pcVar2 == (char *)0x0) {
      return __buffer;
    }
    sVar3 = strlen(pcVar2 + 1);
    if (sVar3 != 0) {
      if (sVar3 < __buflen) {
        pcVar1 = memcpy(__buffer,pcVar2 + 1,sVar3 + 1);
        return pcVar1;
      }
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 0x22;
      return (nis_name)0x0;
    }
    if (1 < __buflen) {
      __buffer[0] = '.';
      __buffer[1] = '\0';
      return __buffer;
    }
  }
  puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar4 = 0x22;
  return (nis_name)0x0;
}
