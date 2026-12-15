// 功能：实现 mtdev_close：清理、释放相关资源或注销对象；调用 free、memset，根据条件分支处理，读写参数对象字段。
// 名称：mtdev_close
// 地址：0x11ae4
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void mtdev_close(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0x154));
  memset(param_1,0,0x158);
  return;
}
