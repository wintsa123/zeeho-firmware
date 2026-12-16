// 功能：实现 webinspector_client_new：初始化、分配或创建对象并建立所需关联；调用 debug_info_real、property_list_service_client_new、malloc，使用字符串 "webinspector_client_new"，根据条件分支处理，读写参数对象字段。
// 名称：webinspector_client_new
// 地址：0x1db54
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int webinspector_client_new(int param_1,ushort *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_24 [2];

  *param_3 = 0;
  if (((param_1 == 0) || (param_2 == (ushort *)0x0)) || (uVar2 = (uint)*param_2, uVar2 == 0)) {
    iVar3 = -1;
    debug_info_real("webinspector_client_new","src/webinspector.c",0x42,
                    "Incorrect parameter passed to webinspector_client_new.");
  }
  else {
    debug_info_real("webinspector_client_new","src/webinspector.c",0x46,
                    "Creating webinspector_client, port = %d.",uVar2);
    local_24[0] = 0;
    iVar3 = property_list_service_client_new(param_1,param_2,local_24);
    if (iVar3 + 4U < 5) {
      if (iVar3 == 0) {
        puVar1 = malloc(4);
        *puVar1 = local_24[0];
        *param_3 = puVar1;
        debug_info_real("webinspector_client_new","src/webinspector.c",0x54,
                        "webinspector_client successfully created.",uVar2);
        return 0;
      }
    }
    else {
      iVar3 = -0x100;
    }
    debug_info_real("webinspector_client_new","src/webinspector.c",0x4b,
                    "Creating a property list client failed. Error: %i",iVar3);
  }
  return iVar3;
}
