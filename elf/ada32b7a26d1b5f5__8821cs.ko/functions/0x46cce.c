// 功能：实现 rtw_regd_exc_search：查询、读取或获取所需数据；调用 mutex_lock_interruptible、_rtw_regd_exc_search、mutex_unlock，读写参数对象字段，返回处理结果。
// 名称：rtw_regd_exc_search
// 地址：0x46cce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_regd_exc_search(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  mutex_lock_interruptible(param_1 + 0x424);
  uVar1 = _rtw_regd_exc_search(param_1,param_2,param_3);
  mutex_unlock(param_1 + 0x424);
  return uVar1;
}
