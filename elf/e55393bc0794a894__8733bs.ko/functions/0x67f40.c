// 功能：实现 rtw_buf_free：清理、释放相关资源或注销对象；调用 kfree，根据条件分支处理，读写参数对象字段。
// 名称：rtw_buf_free
// 地址：0x67f40
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_buf_free(int *param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0 || param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    *param_2 = 0;
    kfree(*param_1);
    *param_1 = 0;
  }
  return;
}
