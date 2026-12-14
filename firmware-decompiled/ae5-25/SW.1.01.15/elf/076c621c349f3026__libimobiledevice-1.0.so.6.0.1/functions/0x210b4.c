// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_get_node_type、plist_to_xml、plist_new_data、free、plist_copy，根据条件分支处理，返回处理结果。
// 名称：FUN_000210b4
// 地址：0x210b4
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000210b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  void *local_10;
  undefined4 uStack_c;

  if ((param_1 == 0) || (iVar1 = plist_get_node_type(), iVar1 != 7)) {
    local_10 = (void *)0x0;
    uStack_c = 0;
    plist_to_xml(param_1,&local_10,&uStack_c);
    uVar2 = plist_new_data(local_10,extraout_r1,uStack_c,0);
    free(local_10);
  }
  else {
    uVar2 = plist_copy(param_1);
  }
  return uVar2;
}
