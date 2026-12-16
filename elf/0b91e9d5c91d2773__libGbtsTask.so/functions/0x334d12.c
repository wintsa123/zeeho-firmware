// 功能：内嵌驱动 0x137f4 load_file，打开文件，用 lseek 确定长度并回到开头，分配缓冲和读取内容，失败返回空指针。
// 名称：FUN_00334d12
// 地址：0x334d12
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x237f4。
void * FUN_00334d12(char *param_1,size_t *param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  size_t __nbytes;
  __off_t _Var1;
  void *__buf;
  size_t sVar2;

  __fd = open(param_1,0,param_3,param_4,param_4);
  if (__fd < 0) {
    return (void *)0x0;
  }
  __nbytes = lseek(__fd,0,2);
  if ((int)__nbytes < 0) {
    __buf = (void *)0x0;
  }
  else {
    _Var1 = lseek(__fd,0,0);
    if (_Var1 == 0) {
      __buf = malloc(__nbytes + 1);
      if ((__buf != (void *)0x0) && (sVar2 = read(__fd,__buf,__nbytes), sVar2 == __nbytes)) {
        close(__fd);
        *(undefined1 *)((int)__buf + __nbytes) = 0;
        if (param_2 != (size_t *)0x0) {
          *param_2 = __nbytes;
        }
        return __buf;
      }
    }
    else {
      __buf = (void *)0x0;
    }
  }
  close(__fd);
  if (__buf == (void *)0x0) {
    return (void *)0x0;
  }
  free(__buf);
  return (void *)0x0;
}
