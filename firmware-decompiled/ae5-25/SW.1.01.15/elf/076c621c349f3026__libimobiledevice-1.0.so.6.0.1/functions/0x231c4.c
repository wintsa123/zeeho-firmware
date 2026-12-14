// 功能：实现 userpref_delete_pair_record：清理、释放相关资源或注销对象；调用 usbmuxd_delete_pair_record，根据条件分支处理，返回处理结果。
// 名称：userpref_delete_pair_record
// 地址：0x231c4
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 userpref_delete_pair_record(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = usbmuxd_delete_pair_record();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffff00;
  }
  return uVar2;
}
