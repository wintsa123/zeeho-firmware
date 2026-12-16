// 功能：内部函数：作为内部辅助例程执行数据处理；调用 plist_get_node_type、plist_dict_get_item、plist_get_uint_val，使用字符串 "Status"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021144
// 地址：0x21144
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00021144(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 local_18;
  undefined4 uStack_10;

  local_18 = CONCAT44(param_2,param_1);
  uStack_10 = param_3;
  iVar1 = plist_get_node_type();
  if (((iVar1 == 5) && (iVar1 = plist_dict_get_item(param_1,"Status"), iVar1 != 0)) &&
     (iVar2 = plist_get_node_type(), iVar2 == 1)) {
    local_18 = 0xff;
    plist_get_uint_val(iVar1,&local_18);
    if (local_18._4_4_ != -1 || (int)local_18 != -1) {
      *param_2 = (int)local_18;
      if ((int)local_18 == 0) {
        return 0;
      }
      return 0xfffffffc;
    }
  }
  return 0xfffffffe;
}
