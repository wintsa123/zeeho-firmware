// 功能：实现 nis_clone_object：复制、移动或整理数据；调用 xdr_sizeof、calloc、xdrmem_create、FUN_000175e4、free，操作全局量 LAB_00019fda、LAB_00019fb0，根据条件分支处理，返回处理结果。
// 名称：nis_clone_object
// 地址：0x19f6c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_object * nis_clone_object(nis_object *__src,nis_object *__dest)

{
  u_long __size;
  caddr_t __addr;
  int iVar1;
  nis_object *pnVar2;
  nis_object *__ptr;
  XDR XStack_38;

  if (__src == (nis_object *)0x0) {
    return (nis_object *)0x0;
  }
  __size = xdr_sizeof(FUN_000175e4 + 1,__src);
  __addr = calloc(1,__size);
  if (__addr == (caddr_t)0x0) {
    return (nis_object *)0x0;
  }
  if (__dest == (nis_object *)0x0) {
    pnVar2 = calloc(1,0x40);
    if (pnVar2 == (nis_object *)0x0) goto LAB_00019fda;
    xdrmem_create(&XStack_38,__addr,__size,XDR_ENCODE);
    iVar1 = FUN_000175e4(&XStack_38,__src);
    __ptr = pnVar2;
    if (iVar1 != 0) goto LAB_00019fb0;
LAB_0001a018:
    pnVar2 = (nis_object *)0x0;
    free(__ptr);
  }
  else {
    xdrmem_create(&XStack_38,__addr,__size,XDR_ENCODE);
    iVar1 = FUN_000175e4(&XStack_38,__src);
    pnVar2 = __dest;
    if (iVar1 != 0) {
LAB_00019fb0:
      if ((XStack_38.x_ops)->x_destroy != (_func_6239 *)0x0) {
        (*(XStack_38.x_ops)->x_destroy)(&XStack_38);
      }
      xdrmem_create(&XStack_38,__addr,__size,XDR_DECODE);
      iVar1 = FUN_000175e4(&XStack_38,pnVar2);
      if (iVar1 != 0) goto LAB_00019fd0;
      __ptr = pnVar2;
      if (__dest == (nis_object *)0x0) goto LAB_0001a018;
    }
    pnVar2 = (nis_object *)0x0;
  }
LAB_00019fd0:
  if ((XStack_38.x_ops)->x_destroy != (_func_6239 *)0x0) {
    (*(XStack_38.x_ops)->x_destroy)(&XStack_38);
  }
LAB_00019fda:
  free(__addr);
  return pnVar2;
}
