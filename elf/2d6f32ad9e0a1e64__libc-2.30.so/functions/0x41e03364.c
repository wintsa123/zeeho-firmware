// 功能：实现 vlimit：处理相关业务逻辑；调用 getrlimit、setrlimit、coprocessor_movefromRt，使用字符串 "__rlimit_resource"，根据条件分支处理，返回处理结果。
// 名称：vlimit
// 地址：0x41e03364
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

int vlimit(__vlimit_resource __resource,int __value)

{
  int iVar1;
  int iVar2;
  __rlimit_resource_t __resource_00;
  undefined4 in_cr0;
  undefined4 in_cr13;
  rlimit local_18;

  __resource_00 = __resource - LIM_CPU;
  if (__resource_00 < __RLIMIT_NPROC) {
    iVar1 = getrlimit(__resource_00,&local_18);
    if (iVar1 < 0) {
      iVar1 = -1;
    }
    else {
      local_18.rlim_cur = __value;
      iVar1 = setrlimit(__resource_00,&local_18);
    }
  }
  else {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = -1;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
  }
  return iVar1;
}
