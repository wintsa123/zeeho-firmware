// 功能：实现 __libc_dynarray_resize_clear：清理、释放相关资源或注销对象；调用 __libc_dynarray_resize、memset，根据条件分支处理，返回处理结果。
// 名称：__libc_dynarray_resize_clear
// 地址：0x41dc96b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __libc_dynarray_resize_clear(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = __libc_dynarray_resize();
  if (iVar1 != 0) {
    memset((void *)(param_4 * iVar2 + param_1[2]),0,param_4 * (param_2 - iVar2));
  }
  return iVar1;
}
