// 功能：遍历哈希表并回调每个条目：初始化迭代器，循环调用回调；回调返回位0控制是否继续，返回位1触发删除当前条目，返回位2则中止并向调用者报告错误（若未设置错误码则设置错误3）。
// 名称：aws_hash_table_foreach
// 地址：0x5670c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hash_table_foreach(undefined4 param_1,code *param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [32];
  int local_10;
  uint local_c;

  aws_hash_iter_begin(auStack_34,param_1);
  while( true ) {
    cVar1 = aws_hash_iter_done(auStack_34);
    if (cVar1 == '\x01') {
      return 0;
    }
    local_c = (*param_2)(param_3,auStack_30);
    if ((local_c & 4) != 0) break;
    if ((local_c & 2) != 0) {
      aws_hash_iter_delete(auStack_34,0);
    }
    if ((local_c & 1) == 0) {
      return 0;
    }
    aws_hash_iter_next(auStack_34);
  }
  local_10 = aws_last_error();
  if (local_10 == 0) {
    FUN_00564700(3);
  }
  return 0xffffffff;
}
