// 功能：实现 sws_freeFilter：清理、释放相关资源或注销对象；调用 sws_freeVec、av_free，根据条件分支处理。
// 名称：sws_freeFilter
// 地址：0x40bc8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_freeFilter(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  sws_freeVec(*param_1);
  sws_freeVec(param_1[1]);
  sws_freeVec(param_1[2]);
  sws_freeVec(param_1[3]);
  av_free(param_1);
  return;
}
