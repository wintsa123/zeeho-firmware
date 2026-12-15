// 功能：实现 av_tree_destroy：清理、释放相关资源或注销对象；调用 av_free，根据条件分支处理。
// 名称：av_tree_destroy
// 地址：0x3d23c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_tree_destroy(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  av_tree_destroy(*param_1);
  av_tree_destroy(param_1[1]);
  av_free(param_1);
  return;
}
