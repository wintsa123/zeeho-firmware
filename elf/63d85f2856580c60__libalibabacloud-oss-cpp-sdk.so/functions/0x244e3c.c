// 功能：实现 operator-：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、_S_buffer_size，读写参数对象字段。
// 名称：operator-
// 地址：0x244e3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Deque_iterator<long, long&, long*>::difference_type
   std::TEMPNAMEPLACEHOLDERVALUE(std::_Deque_iterator<long, long&, long*> const&,
   std::_Deque_iterator<long, long&, long*> const&) */

int std::operator-(_Deque_iterator *param_1,_Deque_iterator *param_2)

{
  int iVar1;

  iVar1 = _Deque_iterator<long,long&,long*>::_S_buffer_size();
  return ((*(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc) >> 2) + -1) * iVar1 +
         (*(int *)param_1 - *(int *)(param_1 + 4) >> 2) +
         (*(int *)(param_2 + 8) - *(int *)param_2 >> 2);
}
