// 功能：实现 SOBJ_Finalize：清理、释放相关资源或注销对象；调用 GL_SemaphoreDelete，根据条件分支处理，返回处理结果。
// 名称：SOBJ_Finalize
// 地址：0x1dec8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Finalize(void)

{
  if (gSOBJ_IF_Semaphor == 0) {
    return 0;
  }
  GL_SemaphoreDelete();
  gSOBJ_IF_Semaphor = 0;
  return 0;
}
