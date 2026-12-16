// 功能：实现 house_arrest_client_free：清理、释放相关资源或注销对象；调用 property_list_service_client_free、free，根据条件分支处理，返回处理结果。
// 名称：house_arrest_client_free
// 地址：0x1eae0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 house_arrest_client_free(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (((undefined4 *)*param_1 != (undefined4 *)0x0) && (**(int **)*param_1 != 0)) {
    property_list_service_client_free();
  }
  free(param_1);
  return 0;
}
