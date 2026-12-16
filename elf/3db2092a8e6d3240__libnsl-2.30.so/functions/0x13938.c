// 功能：实现 yp_bind：初始化、分配或创建对象并建立所需关联；调用 __pthread_mutex_lock、FUN_0001382c、__pthread_mutex_unlock，操作全局量 DAT_0002c1f0、DAT_0002c1ec，根据条件分支处理，读写参数对象字段。
// 名称：yp_bind
// 地址：0x13938
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int yp_bind(char *param_1)

{
  int iVar1;

  __pthread_mutex_lock(&DAT_0002c1f0);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_0001382c(param_1,&DAT_0002c1ec);
  }
  __pthread_mutex_unlock(&DAT_0002c1f0);
  return iVar1;
}
