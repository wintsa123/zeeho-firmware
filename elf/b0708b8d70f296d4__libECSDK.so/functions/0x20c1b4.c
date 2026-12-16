// 功能：实现 DSO_bind_var：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error，使用字符串 "dso_lib.c"，根据条件分支处理，返回处理结果。
// 名称：DSO_bind_var
// 地址：0x20c1b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * DSO_bind_var(DSO *dso,char *symname)

{
  void *pvVar1;
  _func_3876 *p_Var2;

  if (symname == (char *)0x0 || dso == (DSO *)0x0) {
    pvVar1 = (void *)0x0;
    ERR_put_error(0x25,0x6d,0x43,"dso_lib.c",0xf9);
  }
  else {
    p_Var2 = dso->meth->dso_bind_var;
    if (p_Var2 == (_func_3876 *)0x0) {
      ERR_put_error(0x25,0x6d,0x6c,"dso_lib.c",0xfd);
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = (*p_Var2)(dso,symname);
      if (pvVar1 == (void *)0x0) {
        ERR_put_error(0x25,0x6d,0x6a,"dso_lib.c",0x101);
      }
    }
  }
  return pvVar1;
}
