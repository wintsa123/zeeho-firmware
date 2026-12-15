// 功能：实现 dump_regd_exc_list：输出日志或调试信息；调用 mutex_lock_interruptible、_dump_regd_exc_list、mutex_unlock，读写参数对象字段。
// 名称：dump_regd_exc_list
// 地址：0x46c2c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_regd_exc_list(undefined4 param_1,int param_2)

{
  mutex_lock_interruptible(param_2 + 0x424);
  _dump_regd_exc_list(param_1,param_2);
  mutex_unlock(param_2 + 0x424);
  return;
}
