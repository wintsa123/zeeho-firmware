// 功能：实现 mtdev_new_open：初始化、分配或创建对象并建立所需关联；调用 mtdev_new、mtdev_open、mtdev_delete，根据条件分支处理，返回处理结果。
// 名称：mtdev_new_open
// 地址：0x11b44
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void * mtdev_new_open(undefined4 param_1)

{
  void *__ptr;
  int iVar1;

  __ptr = (void *)mtdev_new();
  if ((__ptr == (void *)0x0) || (iVar1 = mtdev_open(__ptr,param_1), iVar1 == 0)) {
    return __ptr;
  }
  mtdev_delete(__ptr);
  return (void *)0x0;
}
