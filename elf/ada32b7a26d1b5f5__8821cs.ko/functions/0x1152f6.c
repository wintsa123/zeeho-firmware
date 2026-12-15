// 功能：实现 free_mp_priv：清理、释放相关资源或注销对象；调用 dbg_rtw_mfree，使用字符串 "free_mp_priv"，根据条件分支处理，读写参数对象字段。
// 名称：free_mp_priv
// 地址：0x1152f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void free_mp_priv(int param_1)

{
  if (*(int *)(param_1 + 0x598) != 0) {
    dbg_rtw_mfree(*(int *)(param_1 + 0x598),0,1,"free_mp_priv",0x113);
    *(undefined4 *)(param_1 + 0x598) = 0;
  }
  *(undefined4 *)(param_1 + 0x59c) = 0;
  return;
}
