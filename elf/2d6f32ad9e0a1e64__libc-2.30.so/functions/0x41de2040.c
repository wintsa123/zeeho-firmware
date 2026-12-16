// 功能：实现 getdirentries64：处理相关业务逻辑；调用 lseek64、getdents64，根据条件分支处理，返回处理结果。
// 名称：getdirentries64
// 地址：0x41de2040
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__ssize_t getdirentries64(int __fd,char *__buf,size_t __nbytes,__off64_t *__basep)

{
  int iVar1;
  __off64_t _Var2;

  _Var2 = lseek64(__fd,0,1);
  iVar1 = getdents64(__fd,__buf,__nbytes);
  if (iVar1 != -1) {
    *__basep = _Var2;
  }
  return iVar1;
}
