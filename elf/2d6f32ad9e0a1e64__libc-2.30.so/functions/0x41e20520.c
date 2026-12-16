// 功能：实现 svcraw_create：初始化、分配或创建对象并建立所需关联；调用 FUN_41e25938、calloc、xdrmem_create，操作全局量 PTR_FUN_41e204ec_1_41e61030，根据条件分支处理，读写参数对象字段。
// 名称：svcraw_create
// 地址：0x41e20520
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SVCXPRT * svcraw_create(void)

{
  int iVar1;
  caddr_t __addr;
  SVCXPRT *pSVar2;

  iVar1 = FUN_41e25938();
  __addr = *(caddr_t *)(iVar1 + 0xb8);
  if ((__addr == (caddr_t)0x0) && (__addr = calloc(1,0x253c), __addr == (caddr_t)0x0)) {
    pSVar2 = (SVCXPRT *)0x0;
  }
  else {
    *(undefined ***)(__addr + 0x2268) = &PTR_FUN_41e204ec_1_41e61030;
    pSVar2 = (SVCXPRT *)(__addr + 0x2260);
    *(caddr_t *)(__addr + 0x2284) = __addr + 0x23ac;
    __addr[0x2260] = '\0';
    __addr[0x2261] = '\0';
    __addr[0x2262] = '\0';
    __addr[0x2263] = '\0';
    __addr[0x2264] = '\0';
    __addr[0x2265] = '\0';
    xdrmem_create((XDR *)(__addr + 0x2394),__addr,0x2260,XDR_FREE);
  }
  return pSVar2;
}
