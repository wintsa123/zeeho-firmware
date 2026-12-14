// 功能：实现 thrd_create：初始化、分配或创建对象并建立所需关联；调用 pthread_create，根据条件分支处理，返回处理结果。
// 名称：thrd_create
// 地址：0x420ff948
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 thrd_create(pthread_t *param_1,__start_routine *param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_create(param_1,(pthread_attr_t *)0xffffffff,param_2,param_3);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}
