// 功能：实现 rtw_halmac_deinit_adapter：清理、释放相关资源或注销对象；调用 halmac_deinit_adapter、FUN_000b6f04，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_halmac_deinit_adapter
// 地址：0xb7870
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_deinit_adapter(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (*(int *)(param_1 + 0xcdc) != 0) {
    iVar1 = halmac_deinit_adapter();
    *(undefined4 *)(param_1 + 0xcdc) = 0;
    iVar1 = -(uint)(iVar1 != 0);
  }
  FUN_000b6f04(param_1 + 0xce0);
  return iVar1;
}
