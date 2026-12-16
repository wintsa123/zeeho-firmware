// 功能：实现 _M_set_node：设置、写入或发送数据；调用 _S_buffer_size，读写参数对象字段，返回处理结果。
// 名称：_M_set_node
// 地址：0x242e0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<long, long&, long*>::_M_set_node(long**) */

void __thiscall
std::_Deque_iterator<long,long&,long*>::_M_set_node
          (_Deque_iterator<long,long&,long*> *this,long **param_1)

{
  int iVar1;
  int iVar2;

  *(long ***)(this + 0xc) = param_1;
  *(long **)(this + 4) = *param_1;
  iVar2 = *(int *)(this + 4);
  iVar1 = _S_buffer_size();
  *(int *)(this + 8) = iVar2 + iVar1 * 4;
  return;
}
