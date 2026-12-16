// 功能：InputStream C 回调 s_Release：减少输入流包装对象的引用计数，可能触发销毁。
// 名称：s_Release
// 地址：0x3ff59e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::InputStream::s_Release(aws_input_stream*) */

void Aws::Crt::Io::InputStream::s_Release(aws_input_stream *param_1)

{
  RefCounted<Aws::Crt::Io::InputStream>::ReleaseRef
            ((RefCounted<Aws::Crt::Io::InputStream> *)(*(int *)param_1 + 0xc));
  return;
}
