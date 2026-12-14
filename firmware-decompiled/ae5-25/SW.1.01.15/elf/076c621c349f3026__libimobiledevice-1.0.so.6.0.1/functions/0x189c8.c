// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_get_node_type、plist_array_get_size、plist_array_get_item、plist_get_string_val、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000189c8
// 地址：0x189c8
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000189c8(undefined4 param_1,undefined4 *param_2)

{
  char *__ptr;
  int iVar1;
  int iVar2;
  size_t sVar3;
  char *local_14;

  local_14 = (char *)0x0;
  iVar1 = plist_get_node_type();
  if ((((iVar1 == 4) && (iVar1 = plist_array_get_size(param_1), iVar1 != 0)) &&
      (iVar1 = plist_array_get_item(param_1,0), iVar1 != 0)) &&
     ((iVar2 = plist_get_node_type(), iVar2 == 3 &&
      (plist_get_string_val(iVar1,&local_14), __ptr = local_14, local_14 != (char *)0x0)))) {
    sVar3 = strlen(local_14);
    if ((8 < sVar3) && ((*__ptr == 'D' && (__ptr[1] == 'L')))) {
      if (param_2 == (undefined4 *)0x0) {
        return 1;
      }
      *param_2 = __ptr;
      return 1;
    }
    free(__ptr);
  }
  return 0;
}
