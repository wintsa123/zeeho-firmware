// 功能：实现 afc_client_new_from_house_arrest_client：初始化、分配或创建对象并建立所需关联；调用 afc_client_new_with_service_client，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_client_new_from_house_arrest_client
// 地址：0x1ed44
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int afc_client_new_from_house_arrest_client(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 7;
  }
  if (((undefined4 *)*param_1 == (undefined4 *)0x0) || (param_1[1] == 1)) {
    return 7;
  }
  iVar1 = afc_client_new_with_service_client(*(undefined4 *)*param_1);
  if (iVar1 == 0) {
    param_1[1] = 1;
  }
  return iVar1;
}
