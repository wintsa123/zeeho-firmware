// 功能：实现 idevice_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，返回处理结果。
// 名称：idevice_free
// 地址：0x1fe62
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_free(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    free((void *)*param_1);
    if (param_1[1] == 1) {
      param_1[2] = 0;
    }
    if ((void *)param_1[2] != (void *)0x0) {
      free((void *)param_1[2]);
    }
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
