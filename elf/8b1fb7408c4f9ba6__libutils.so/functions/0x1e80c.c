// 功能：实现 threadDestructor：清理、释放相关资源或注销对象；调用 android::Looper::threadDestructor、RefBase::decStrong，根据条件分支处理，返回处理结果。
// 名称：threadDestructor
// 地址：0x1e80c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::threadDestructor(void*) */

void android::Looper::threadDestructor(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  RefBase::decStrong(param_1,threadDestructor);
  return;
}
