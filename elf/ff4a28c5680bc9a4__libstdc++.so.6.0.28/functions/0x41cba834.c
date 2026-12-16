// 功能：实现 _M_getval：处理相关业务逻辑；调用 std::random_device::_M_getval、fileno、read、__errno_location、__throw_runtime_error，使用字符串 "random_device could not be read"，根据条件分支处理，包含循环遍历。
// 名称：_M_getval
// 地址：0x41cba834
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::random_device::_M_getval() */

undefined4 __thiscall std::random_device::_M_getval(random_device *this)

{
  int __fd;
  ssize_t sVar1;
  int *piVar2;
  size_t __nbytes;
  undefined4 *__buf;
  undefined4 local_14;

  __buf = &local_14;
  __nbytes = 4;
  do {
    while( true ) {
      __fd = fileno(*(FILE **)this);
      sVar1 = read(__fd,__buf,__nbytes);
      if (sVar1 < 1) break;
      __nbytes = __nbytes - sVar1;
      __buf = (undefined4 *)((int)__buf + sVar1);
      if (__nbytes == 0) {
        return local_14;
      }
    }
  } while ((sVar1 == -1) && (piVar2 = __errno_location(), *piVar2 == 4));
                    /* WARNING: Subroutine does not return */
  __throw_runtime_error("random_device could not be read");
}
