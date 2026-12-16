// 功能：实现 push：设置、写入或发送数据；调用 push_back，返回处理结果。
// 名称：push
// 地址：0x2384d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::stack<long, std::deque<long, std::allocator<long> > >::push(long const&) */

void __thiscall
std::stack<long,std::deque<long,std::allocator<long>>>::push
          (stack<long,std::deque<long,std::allocator<long>>> *this,long *param_1)

{
  deque<long,std::allocator<long>>::push_back((deque<long,std::allocator<long>> *)this,param_1);
  return;
}
