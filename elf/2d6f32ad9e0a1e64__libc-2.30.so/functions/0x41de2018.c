// 功能：实现 getdirentries：处理相关业务逻辑；调用 lseek、FUN_41de1908，根据条件分支处理，返回处理结果。
// 名称：getdirentries
// 地址：0x41de2018
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__ssize_t getdirentries(int __fd,char *__buf,size_t __nbytes,__off_t *__basep)

{
  __off_t _Var1;
  int iVar2;
  __off_t *p_Var3;

  p_Var3 = __basep;
  _Var1 = lseek(__fd,0,1);
  iVar2 = FUN_41de1908(__fd,__buf,__nbytes,_Var1,p_Var3);
  if (iVar2 != -1) {
    *__basep = _Var1;
  }
  return iVar2;
}
