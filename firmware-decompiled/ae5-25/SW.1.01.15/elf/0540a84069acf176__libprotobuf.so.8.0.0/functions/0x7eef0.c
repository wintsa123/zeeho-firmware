// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、std::__cxx11::string::compare，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007eef0
// 地址：0x7eef0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

bool FUN_0007eef0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  string *__n;

  __n = (string *)param_1[1];
  if (__n == (string *)param_2[1]) {
    if ((__n == (string *)0x0) ||
       (iVar1 = memcmp((void *)*param_1,(void *)*param_2,(size_t)__n), iVar1 == 0)) {
      return true;
    }
  }
  else if ((string *)param_2[1] < __n) {
    return false;
  }
  iVar1 = std::__cxx11::string::compare((uint)param_2,0,__n);
  if (iVar1 == 0) {
    return *(char *)(*param_2 + param_1[1]) == '.';
  }
  return false;
}
