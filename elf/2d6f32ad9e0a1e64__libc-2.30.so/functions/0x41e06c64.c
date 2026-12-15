// 功能：实现 hsearch：处理相关业务逻辑；调用 hsearch_r，操作全局量 DAT_41e634ec，返回处理结果。
// 名称：hsearch
// 地址：0x41e06c64
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ENTRY * hsearch(ENTRY __item,ACTION __action)

{
  ENTRY *local_14 [2];

  hsearch_r(__item,__action,local_14,(hsearch_data *)&DAT_41e634ec);
  return local_14[0];
}
