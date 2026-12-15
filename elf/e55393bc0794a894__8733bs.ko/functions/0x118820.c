// 功能：实现 free_mp_priv：清理、释放相关资源或注销对象；调用 _rtw_mfree，根据条件分支处理，读写参数对象字段。
// 名称：free_mp_priv
// 地址：0x118820
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void free_mp_priv(int param_1)

{
  if (*(int *)(param_1 + 0x590) != 0) {
    _rtw_mfree(*(int *)(param_1 + 0x590),0);
    *(undefined4 *)(param_1 + 0x590) = 0;
  }
  *(undefined4 *)(param_1 + 0x594) = 0;
  return;
}
