// 功能：实现 nis_clone_directory：复制、移动或整理数据；调用 xdr_sizeof、calloc、xdrmem_create、FUN_00017570、free，操作全局量 LAB_00019f46，根据条件分支处理，返回处理结果。
// 名称：nis_clone_directory
// 地址：0x19ea8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

directory_obj * nis_clone_directory(directory_obj *__src,directory_obj *__dest)

{
  u_long __size;
  caddr_t __addr;
  int iVar1;
  directory_obj *__ptr;
  _func_6239 *p_Var2;
  XDR XStack_30;

  if (__src != (directory_obj *)0x0) {
    __size = xdr_sizeof(FUN_00017570 + 1,__src);
    __addr = calloc(1,__size);
    if (__addr != (caddr_t)0x0) {
      xdrmem_create(&XStack_30,__addr,__size,XDR_ENCODE);
      iVar1 = FUN_00017570(&XStack_30,__src);
      p_Var2 = (XStack_30.x_ops)->x_destroy;
      if (iVar1 == 0) {
        if (p_Var2 != (_func_6239 *)0x0) {
          (*p_Var2)(&XStack_30);
        }
LAB_00019f46:
        free(__addr);
        return (directory_obj *)0x0;
      }
      if (p_Var2 != (_func_6239 *)0x0) {
        (*p_Var2)(&XStack_30);
      }
      __ptr = __dest;
      if ((__dest != (directory_obj *)0x0) ||
         (__ptr = calloc(1,0x1c), __ptr != (directory_obj *)0x0)) {
        xdrmem_create(&XStack_30,__addr,__size,XDR_DECODE);
        iVar1 = FUN_00017570(&XStack_30,__ptr);
        p_Var2 = (XStack_30.x_ops)->x_destroy;
        if (iVar1 == 0) {
          if (p_Var2 != (_func_6239 *)0x0) {
            (*p_Var2)(&XStack_30);
          }
          if (__ptr != __dest) {
            free(__ptr);
          }
          goto LAB_00019f46;
        }
        if (p_Var2 != (_func_6239 *)0x0) {
          (*p_Var2)(&XStack_30);
        }
      }
      free(__addr);
      return __ptr;
    }
  }
  return (directory_obj *)0x0;
}
