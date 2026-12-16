// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000119a0、plist_new_string、plist_dict_set_item、plist_copy、FUN_00011b10，使用字符串 "PairRecordID"，根据条件分支处理。
// 名称：FUN_00012144
// 地址：0x12144
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00012144(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_000119a0(param_3);
  uVar2 = plist_new_string(param_4);
  plist_dict_set_item(uVar1,"PairRecordID",uVar2);
  if (param_5 != 0) {
    uVar2 = plist_copy(param_5);
    plist_dict_set_item(uVar1,"PairRecordData",uVar2);
  }
  uVar2 = FUN_00011b10(param_1,param_2,uVar1);
  plist_free(uVar1);
  return uVar2;
}
