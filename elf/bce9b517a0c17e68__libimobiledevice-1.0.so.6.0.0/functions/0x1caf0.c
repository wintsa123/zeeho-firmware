// 功能：实现 instproxy_check_capabilities_match：检查条件或比较数据并返回判断结果；调用 plist_new_dict、plist_new_string、plist_dict_set_item、plist_copy、plist_new_array，使用字符串 "CheckCapabilitiesMatch"，并访问全局量 LAB_0001bb24_1，根据条件分支处理。
// 名称：instproxy_check_capabilities_match
// 地址：0x1caf0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int instproxy_check_capabilities_match(int param_1,int *param_2,int param_3,uint *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_24 [2];

  local_24[0] = (uint)(param_4 == (uint *)0x0);
  if (param_2 == (int *)0x0) {
    local_24[0] = 1;
  }
  if (param_1 == 0) {
    local_24[0] = 1;
  }
  if (local_24[0] == 0) {
    uVar1 = plist_new_dict();
    uVar2 = plist_new_string("CheckCapabilitiesMatch");
    plist_dict_set_item(uVar1,"Command",uVar2);
    if (param_3 != 0) {
      uVar2 = plist_copy(param_3);
      plist_dict_set_item(uVar1,"ClientOptions",uVar2);
    }
    uVar2 = plist_new_array();
    iVar3 = *param_2;
    while (iVar3 != 0) {
      uVar4 = plist_new_string();
      plist_array_append_item(uVar2,uVar4);
      param_2 = param_2 + 1;
      iVar3 = *param_2;
    }
    plist_dict_set_item(uVar1,"Capabilities",uVar2);
    iVar3 = FUN_0001c500(param_1,uVar1,1,&LAB_0001bb24_1,local_24);
    if (iVar3 == 0) {
      *param_4 = local_24[0];
    }
    else {
      plist_free(local_24[0]);
    }
    plist_free(uVar1);
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}
