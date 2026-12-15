// 功能：实现 inet_neta：处理相关业务逻辑；调用 sprintf、builtin_strncpy、coprocessor_movefromRt，使用字符串 "%u"，并访问全局量 LAB_000163c0，根据条件分支处理。
// 名称：inet_neta
// 地址：0x16358
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

char * inet_neta(in_addr_t __net,char *__buf,size_t __len)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *__s;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__net == 0) {
    pcVar4 = __buf;
  }
  else {
    __s = __buf;
    do {
      uVar2 = __net >> 0x18;
      __net = __net * 0x100;
      pcVar4 = __s;
      if (uVar2 != 0) {
        if (__len < 5) goto LAB_000163c0;
        iVar1 = sprintf(__s,"%u");
        pcVar4 = __s + iVar1;
        if (__net != 0) {
          __s[iVar1] = '.';
          iVar1 = (int)(pcVar4 + 1) - (int)__s;
          pcVar4[1] = '\0';
          pcVar4 = pcVar4 + 1;
        }
        __len = __len - iVar1;
      }
      __s = pcVar4;
    } while (__net != 0);
    if (__buf != pcVar4) {
      return __buf;
    }
  }
  if (7 < __len) {
    builtin_strncpy(pcVar4,"0.0.0.0",8);
    return __buf;
  }
LAB_000163c0:
  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar3 = 0x5a;
  return (char *)0x0;
}
