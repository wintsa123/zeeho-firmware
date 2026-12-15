// 功能：实现 _clearDumpInfoList：清理、释放相关资源或注销对象；调用 AudioAutoDump::_clearDumpInfoList、free、operator_delete，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_clearDumpInfoList
// 地址：0x2e7c8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::_clearDumpInfoList() */

void AudioAutoDump::_clearDumpInfoList(void)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (undefined4 *)mDumpInfoList_abi_cxx11_._0_4_;
  if ((undefined1 *)mDumpInfoList_abi_cxx11_._0_4_ != mDumpInfoList_abi_cxx11_) {
    do {
      free((void *)puVar1[2]);
      puVar1 = (undefined4 *)*puVar1;
    } while (puVar1 != (undefined4 *)mDumpInfoList_abi_cxx11_);
    puVar1 = (undefined4 *)mDumpInfoList_abi_cxx11_._0_4_;
    while (puVar1 != (undefined4 *)mDumpInfoList_abi_cxx11_) {
      pvVar2 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar2;
    }
  }
  mDumpInfoList_abi_cxx11_._4_4_ = mDumpInfoList_abi_cxx11_;
  mDumpInfoList_abi_cxx11_._0_4_ = mDumpInfoList_abi_cxx11_;
  mDumpInfoList_abi_cxx11_._8_4_ = 0;
  return;
}
