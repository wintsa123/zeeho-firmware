// 功能：实现 inet6_option_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，返回处理结果。
// 名称：inet6_option_init
// 地址：0x41e195fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_option_init(void *__bp,cmsghdr **__cmsgp,int __type)

{
  if (__type == 0x36 || __type == 0x3b) {
    *(int *)((int)__bp + 8) = __type;
    *(undefined4 *)__bp = 0xc;
    *(undefined4 *)((int)__bp + 4) = 0x29;
    *__cmsgp = __bp;
    return 0;
  }
  return -1;
}
