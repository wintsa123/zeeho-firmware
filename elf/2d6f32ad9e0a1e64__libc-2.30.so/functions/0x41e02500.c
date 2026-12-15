// 功能：实现 sendfile64：处理相关业务逻辑；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：sendfile64
// 地址：0x41e02500
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ssize_t sendfile64(int __out_fd,int __in_fd,__off64_t *__offset,size_t __count)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if ((uint)__out_fd < 0xfffff000) {
    return __out_fd;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -__out_fd;
  return -1;
}
