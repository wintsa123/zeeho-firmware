// 功能：实现 fchownat：处理相关业务逻辑；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：fchownat
// 地址：0x41dfe580
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fchownat(int __fd,char *__file,__uid_t __owner,__gid_t __group,int __flag)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if ((uint)__fd < 0xfffff000) {
    return __fd;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -__fd;
  return -1;
}
