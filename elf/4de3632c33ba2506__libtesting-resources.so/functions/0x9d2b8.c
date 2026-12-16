// 功能：析构 HttpOptions 对象。
// 名称：~HttpOptions
// 地址：0x9d2b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::HttpOptions::~HttpOptions() */

HttpOptions * __thiscall Aws::HttpOptions::~HttpOptions(HttpOptions *this)

{
  std::function<std::shared_ptr<Aws::Http::HttpClientFactory>()>::~function
            ((function<std::shared_ptr<Aws::Http::HttpClientFactory>()> *)this);
  return this;
}
