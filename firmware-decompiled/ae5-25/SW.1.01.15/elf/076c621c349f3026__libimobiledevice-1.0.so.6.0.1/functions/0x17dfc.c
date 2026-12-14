// 功能：实现 idevice_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，返回处理结果。
// 名称：idevice_free
// 地址：0x17dfc
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 idevice_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  free((void *)*param_1);
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  free(param_1);
  return 0;
}
