// 功能：实现 plist_access_pathv：处理相关业务逻辑；调用 plist_get_node_type、plist_array_get_item、plist_dict_get_item，操作全局量 LAB_000150ea，根据条件分支处理，包含循环遍历。
// 名称：plist_access_pathv
// 地址：0x150c4
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_access_pathv(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if ((iVar2 == param_2) || (param_1 == 0)) {
      return;
    }
    iVar1 = plist_get_node_type(param_1);
    if (iVar1 == 4) {
      param_1 = plist_array_get_item(param_1,*param_3);
LAB_000150ea:
      param_3 = param_3 + 1;
    }
    else if (iVar1 == 5) {
      param_1 = plist_dict_get_item(param_1,*param_3);
      goto LAB_000150ea;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
