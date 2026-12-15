// 功能：实现 plist_access_pathv：处理相关业务逻辑；调用 plist_get_node_type、plist_array_get_item、plist_dict_get_item，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：plist_access_pathv
// 地址：0x17718
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int plist_access_pathv(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;

  if (param_2 != 0 && param_1 != 0) {
    uVar2 = 0;
    do {
      while (iVar1 = plist_get_node_type(param_1), iVar1 == 4) {
        param_1 = plist_array_get_item(param_1,*param_3);
        uVar2 = uVar2 + 1;
        param_3 = param_3 + 1;
        if (param_1 == 0 || param_2 <= uVar2) {
          return param_1;
        }
      }
      puVar3 = param_3;
      if (iVar1 == 5) {
        puVar3 = param_3 + 1;
        param_1 = plist_dict_get_item(param_1,*param_3);
      }
      uVar2 = uVar2 + 1;
      param_3 = puVar3;
    } while (param_1 != 0 && uVar2 < param_2);
  }
  return param_1;
}
