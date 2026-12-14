// 功能：实现 mobilebackup2_send_message：输出日志或调试信息；调用 FUN_00018d30、plist_new_dict、plist_get_node_type、plist_copy、plist_new_string，使用字符串 "MessageName"，并访问全局量 LAB_0001eed8，根据条件分支处理。
// 名称：mobilebackup2_send_message
// 地址：0x1ee58
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int mobilebackup2_send_message(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) || (param_2 == 0 && param_3 == 0))
  {
LAB_0001eed8:
    iVar1 = -1;
  }
  else {
    if (param_3 == 0) {
      if (param_2 == 0) {
LAB_0001eec0:
        iVar1 = FUN_00018d30(iVar1,param_3);
        if (6 < iVar1 + 6U) {
          iVar1 = -0x100;
        }
        return iVar1;
      }
      uVar2 = plist_new_dict();
    }
    else {
      iVar1 = plist_get_node_type(param_3);
      if (iVar1 != 5) goto LAB_0001eed8;
      if (param_2 == 0) {
        iVar1 = *param_1;
        goto LAB_0001eec0;
      }
      uVar2 = plist_copy(param_3);
    }
    uVar3 = plist_new_string(param_2);
    plist_dict_set_item(uVar2,"MessageName",uVar3);
    iVar1 = FUN_00018d30(*param_1,uVar2);
    if (6 < iVar1 + 6U) {
      iVar1 = -0x100;
    }
    plist_free(uVar2);
  }
  return iVar1;
}
