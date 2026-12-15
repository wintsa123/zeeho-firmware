// 功能：实现 xdrrec_create：初始化、分配或创建对象并建立所需关联；调用 malloc、dcgettext、FUN_41db7a70、free，使用字符串 "out of memory "，并访问全局量 PTR_FUN_41e20bd0_1_41e61048，根据条件分支处理。
// 名称：xdrrec_create
// 地址：0x41e20c18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void xdrrec_create(XDR *__xdrs,u_int __sendsize,u_int __recvsize,caddr_t __tcp_handle,
                  __readit *__readit,__writeit *__writeit)

{
  caddr_t __ptr;
  int iVar1;
  void *__ptr_00;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  __ptr = malloc(0x44);
  if (__sendsize < 100) {
    uVar4 = 4000;
    iVar1 = 0xfa4;
  }
  else {
    uVar4 = __sendsize + 3 & 0xfffffffc;
    iVar1 = uVar4 + 4;
  }
  if (__recvsize < 100) {
    uVar3 = 4000;
  }
  else {
    uVar3 = __recvsize + 3 & 0xfffffffc;
  }
  __ptr_00 = malloc(iVar1 + uVar3);
  if (__ptr == (caddr_t)0x0 || __ptr_00 == (void *)0x0) {
    uVar2 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_41db7a70(0,"%s: %s","xdrrec_create",uVar2);
    free(__ptr);
    free(__ptr_00);
    return;
  }
  iVar1 = (int)__ptr_00 + uVar4;
  *(uint *)(__ptr + 0x3c) = uVar4;
  *(int *)(__ptr + 0x28) = iVar1;
  *(int *)(__ptr + 0x14) = iVar1;
  *(uint *)(__ptr + 0x40) = uVar3;
  *(uint *)(__ptr + 0x2c) = iVar1 + uVar3;
  *(uint *)(__ptr + 0x30) = iVar1 + uVar3;
  *(void **)(__ptr + 4) = __ptr_00;
  *(void **)(__ptr + 0xc) = __ptr_00;
  __xdrs->x_private = __ptr;
  *(caddr_t *)__ptr = __tcp_handle;
  *(__readit **)(__ptr + 0x20) = __readit;
  *(__writeit **)(__ptr + 8) = __writeit;
  *(void **)(__ptr + 0x18) = __ptr_00;
  *(int *)(__ptr + 0x10) = (int)__ptr_00 + 4;
  __ptr[0x1c] = '\0';
  __ptr[0x1d] = '\0';
  __ptr[0x1e] = '\0';
  __ptr[0x1f] = '\0';
  *(uint *)(__ptr + 0x24) = uVar3;
  __ptr[0x34] = '\0';
  __ptr[0x35] = '\0';
  __ptr[0x36] = '\0';
  __ptr[0x37] = '\0';
  __xdrs->x_ops = (xdr_ops *)&PTR_FUN_41e20bd0_1_41e61048;
  __ptr[0x38] = '\x01';
  __ptr[0x39] = '\0';
  __ptr[0x3a] = '\0';
  __ptr[0x3b] = '\0';
  return;
}
