// 功能：实现 rtnl_class_get_by_parent：查询、读取或获取所需数据；调用 nl_object_get，操作全局量 DAT_00070b60，根据条件分支处理，包含循环遍历。
// 名称：rtnl_class_get_by_parent
// 地址：0x29568
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_class_get_by_parent(int *param_1,int param_2,int param_3)

{
  int *piVar1;

  if ((undefined *)param_1[8] == &DAT_00070b60) {
    for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
      if ((piVar1[10] == param_3) && (piVar1[8] == param_2)) {
        nl_object_get();
        return (int)(piVar1 + -3);
      }
    }
  }
  return 0;
}
