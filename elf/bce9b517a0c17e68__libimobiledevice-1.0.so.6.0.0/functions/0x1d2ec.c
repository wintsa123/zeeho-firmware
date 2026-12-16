// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_dict_get_item、plist_get_node_type、plist_get_string_val、strcmp、free，使用字符串 "Error"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001d2ec
// 地址：0x1d2ec
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d2ec(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *local_14;

  local_14 = (char *)0x0;
  iVar2 = plist_dict_get_item(param_1,"Error");
  if ((iVar2 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 3)) {
    plist_get_string_val(iVar2,&local_14);
  }
  pcVar1 = local_14;
  if (local_14 != (char *)0x0) {
    iVar2 = strcmp(local_14,"DeviceLocked");
    if (iVar2 == 0) {
      uVar4 = 0xfffffffb;
    }
    else {
      uVar4 = 0xfffffffc;
    }
    free(pcVar1);
    return uVar4;
  }
  iVar2 = plist_dict_get_item(param_1,"Status");
  if ((iVar2 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 3)) {
    plist_get_string_val(iVar2,&local_14);
  }
  pcVar1 = local_14;
  uVar4 = 0xfffffffc;
  if ((local_14 != (char *)0x0) && (iVar2 = strcmp(local_14,param_2), uVar4 = 0, iVar2 != 0)) {
    uVar4 = 0xfffffffc;
  }
  free(pcVar1);
  return uVar4;
}
