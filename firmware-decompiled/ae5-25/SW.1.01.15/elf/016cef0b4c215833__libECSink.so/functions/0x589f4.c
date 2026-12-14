// 功能：实现 operator-：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、_S_buffer_size，读写参数对象字段。
// 名称：operator-
// 地址：0x589f4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Deque_iterator<std::shared_ptr<OALWorkItem>, std::shared_ptr<OALWorkItem>&,
   std::shared_ptr<OALWorkItem>*>::difference_type
   std::TEMPNAMEPLACEHOLDERVALUE(std::_Deque_iterator<std::shared_ptr<OALWorkItem>,
   std::shared_ptr<OALWorkItem>&, std::shared_ptr<OALWorkItem>*> const&,
   std::_Deque_iterator<std::shared_ptr<OALWorkItem>, std::shared_ptr<OALWorkItem>&,
   std::shared_ptr<OALWorkItem>*> const&) */

int std::operator-(_Deque_iterator *param_1,_Deque_iterator *param_2)

{
  int iVar1;

  iVar1 = _Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
          ::_S_buffer_size();
  return ((*(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc) >> 2) + -1) * iVar1 +
         (*(int *)param_1 - *(int *)(param_1 + 4) >> 3) +
         (*(int *)(param_2 + 8) - *(int *)param_2 >> 3);
}
