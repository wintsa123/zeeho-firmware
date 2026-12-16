// 功能：实现 direct_stream_destroy：清理、释放相关资源或注销对象；调用 FUN_0001b3f4、direct_free，根据条件分支处理，读写参数对象字段。
// 名称：direct_stream_destroy
// 地址：0x1e2d8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_stream_destroy(void *param_1)

{
  int iVar1;

  iVar1 = *(int *)((int)param_1 + 4) + -1;
  *(int *)((int)param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0001b3f4();
    direct_free(param_1);
    return;
  }
  return;
}
