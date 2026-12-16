// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<QSharedPointer<spappframework::WorkItem>*>
// 地址：0x41f960a4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<QSharedPointer<spappframework::WorkItem>*>
               (QSharedPointer *param_1,QSharedPointer *param_2)

{
  __destroy<QSharedPointer<spappframework::WorkItem>*>(param_1,param_2);
  return;
}
