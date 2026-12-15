// 功能：交换两个值。
// 名称：swap<BtPhonebookRecord>
// 地址：0x30e92
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<BtPhonebookRecord> >,
   std::is_move_constructible<BtPhonebookRecord>, std::is_move_assignable<BtPhonebookRecord>
   >::value, void>::type std::swap<BtPhonebookRecord>(BtPhonebookRecord&, BtPhonebookRecord&) */

void std::swap<BtPhonebookRecord>(BtPhonebookRecord *param_1,BtPhonebookRecord *param_2)

{
  undefined1 auStack_144 [304];

  memcpy(auStack_144,param_1,300);
  memcpy(param_1,param_2,300);
  memcpy(param_2,auStack_144,300);
  return;
}
