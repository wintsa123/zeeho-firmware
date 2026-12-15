// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、std::__cxx11::string::_M_create、memcpy，操作全局量 LAB_0008a2ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a2c8
// 地址：0x8a2c8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

uint * FUN_0008a2c8(uint *param_1,char *param_2)

{
  size_t __n;
  uint *__dest;
  uint local_1c [2];

  __dest = param_1 + 2;
  *param_1 = (uint)__dest;
  __n = strlen(param_2);
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = *param_2;
      goto LAB_0008a2ec;
    }
    if (__n == 0) goto LAB_0008a2ec;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)local_1c);
    param_1[2] = local_1c[0];
    *param_1 = (uint)__dest;
  }
  memcpy(__dest,param_2,__n);
  __dest = (uint *)*param_1;
LAB_0008a2ec:
  param_1[1] = local_1c[0];
  *(undefined1 *)((int)__dest + local_1c[0]) = 0;
  return param_1;
}
