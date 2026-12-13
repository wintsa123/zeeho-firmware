// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::_M_create 的调用。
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
