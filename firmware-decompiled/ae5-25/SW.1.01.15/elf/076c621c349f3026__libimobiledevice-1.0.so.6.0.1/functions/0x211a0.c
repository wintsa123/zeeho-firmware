// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_new_dict、plist_new_string、plist_dict_set_item、plist_copy、FUN_000210f8，使用字符串 "Command"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000211a0
// 地址：0x211a0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000211a0(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_4 = 0;
    uVar1 = plist_new_dict();
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(uVar1,"Command",uVar2);
    if (param_3 != 0) {
      uVar2 = plist_copy(param_3);
      plist_dict_set_item(uVar1,"Value",uVar2);
    }
    uVar2 = FUN_000210f8(param_1,uVar1,param_4);
    plist_free(uVar1);
  }
  return uVar2;
}
