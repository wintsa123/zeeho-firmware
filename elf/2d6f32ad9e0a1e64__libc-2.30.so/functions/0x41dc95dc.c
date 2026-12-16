// 功能：实现 __libc_dynarray_finalize：清理、释放相关资源或注销对象；调用 free、malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__libc_dynarray_finalize
// 地址：0x41dc95dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __libc_dynarray_finalize(int *param_1,void *param_2,int param_3,undefined4 *param_4)

{
  void *__dest;
  void *__src;
  int iVar1;

  if (param_1[1] != -1) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      if (param_2 != (void *)param_1[2]) {
        free((void *)param_1[2]);
      }
      *param_4 = 0;
      param_4[1] = 0;
      return 1;
    }
    __dest = malloc(param_3 * iVar1);
    if (__dest != (void *)0x0) {
      __src = (void *)param_1[2];
      if (__src != (void *)0x0) {
        memcpy(__dest,__src,param_3 * iVar1);
      }
      if (__src != param_2) {
        free(__src);
      }
      *param_4 = __dest;
      param_4[1] = iVar1;
      return 1;
    }
  }
  return 0;
}
