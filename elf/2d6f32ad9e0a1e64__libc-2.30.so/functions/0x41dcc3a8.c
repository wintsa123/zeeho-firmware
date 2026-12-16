// 功能：实现 strchrnul：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0x7efefeff、0xffffffff，返回处理结果。
// 名称：strchrnul
// 地址：0x41dcc3a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strchrnul(char *__s,int __c)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = __c & 0xff;
  if (((uint)__s & 3) != 0) {
    puVar1 = (uint *)__s;
    do {
      __s = (char *)((int)puVar1 + 1);
      if ((byte)*puVar1 == uVar2 || (byte)*puVar1 == 0) {
        return (char *)puVar1;
      }
      puVar1 = (uint *)__s;
    } while (((uint)__s & 3) != 0);
  }
  uVar4 = (__c & 0xffU) << 8 | uVar2;
  do {
    uVar3 = *(uint *)__s;
    uVar5 = (uVar4 | uVar4 << 0x10) ^ uVar3;
    if (((uVar3 + 0x7efefeff ^ uVar3) & (uVar5 + 0x7efefeff ^ uVar5) | 0x7efefeff) != 0xffffffff) {
      if ((byte)*(uint *)__s == 0 || (byte)*(uint *)__s == uVar2) {
        return (char *)(uint *)__s;
      }
      if (*(byte *)((int)__s + 1) == uVar2 || *(byte *)((int)__s + 1) == 0) {
        return (char *)(byte *)((int)__s + 1);
      }
      if (*(byte *)((int)__s + 2) == 0 || *(byte *)((int)__s + 2) == uVar2) {
        return (char *)(byte *)((int)__s + 2);
      }
      if (*(byte *)((int)__s + 3) == uVar2 || *(byte *)((int)__s + 3) == 0) {
        return (char *)(byte *)((int)__s + 3);
      }
    }
    __s = (char *)((int)__s + 4);
  } while( true );
}
