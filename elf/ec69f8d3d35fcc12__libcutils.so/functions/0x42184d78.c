// 功能：加载 file。
// 名称：load_file
// 地址：0x42184d78
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void * load_file(char *param_1,size_t *param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  size_t __nbytes;
  void *__buf;
  size_t sVar1;
  __off64_t _Var2;

  __fd = open64(param_1,0,param_3,param_4,param_1,param_2,param_3);
  if (-1 < __fd) {
    _Var2 = lseek64(__fd,0,2);
    __nbytes = (size_t)_Var2;
    if ((((int)__nbytes < 0) || (_Var2 = lseek64(__fd,0,0), _Var2 != 0)) ||
       (__buf = malloc(__nbytes + 1), __buf == (void *)0x0)) {
      __buf = (void *)0x0;
    }
    else {
      sVar1 = read(__fd,__buf,__nbytes);
      if (sVar1 == __nbytes) {
        close(__fd);
        *(undefined1 *)((int)__buf + sVar1) = 0;
        if (param_2 == (size_t *)0x0) {
          return __buf;
        }
        *param_2 = sVar1;
        return __buf;
      }
    }
    close(__fd);
    if (__buf != (void *)0x0) {
      free(__buf);
    }
  }
  return (void *)0x0;
}
