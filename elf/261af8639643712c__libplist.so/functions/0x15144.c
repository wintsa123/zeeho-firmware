// 功能：实现 plist_dict_next_item：处理相关业务逻辑；调用 plist_get_node_type、node_n_children、node_nth_child、plist_get_key_val，根据条件分支处理，读写参数对象字段。
// 名称：plist_dict_next_item
// 地址：0x15144
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_dict_next_item(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;

  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (((param_1 != 0) && (iVar1 = plist_get_node_type(param_1), iVar1 == 5)) &&
     (uVar4 = *param_2, uVar2 = node_n_children(param_1), uVar4 < uVar2)) {
    if (param_3 != (undefined4 *)0x0) {
      uVar3 = node_nth_child(param_1,*param_2);
      plist_get_key_val(uVar3,param_3);
    }
    if (param_4 != (undefined4 *)0x0) {
      uVar3 = node_nth_child(param_1,*param_2 + 1);
      *param_4 = uVar3;
    }
    *param_2 = *param_2 + 2;
  }
  return;
}
