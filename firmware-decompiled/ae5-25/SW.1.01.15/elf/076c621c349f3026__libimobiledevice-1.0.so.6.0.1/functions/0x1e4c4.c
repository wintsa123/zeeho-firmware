// 功能：实现 mobilesync_anchors_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理。
// 名称：mobilesync_anchors_free
// 地址：0x1e4c4
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void mobilesync_anchors_free(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
  }
  free(param_1);
  return;
}
