// 功能：实现 webinspector_receive_with_timeout：查询、读取或获取所需数据；调用 property_list_service_receive_plist_with_timeout、plist_free、plist_dict_get_item、plist_get_data_val、malloc，使用字符串 "WIRFinalMessageKey"，根据条件分支处理，包含循环遍历。
// 名称：webinspector_receive_with_timeout
// 地址：0x20f10
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 webinspector_receive_with_timeout(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  void *__ptr;
  size_t __n;
  int iVar1;
  undefined4 uVar2;
  void *__ptr_00;
  bool bVar3;
  bool bVar4;
  uint local_50;
  int local_4c;
  int local_38;
  void *local_34;
  undefined8 local_30;

  __ptr_00 = (void *)0x0;
  local_50 = 0;
  local_4c = 0;
  local_38 = 0;
  local_34 = (void *)0x0;
  while( true ) {
    local_30 = 0;
    iVar1 = property_list_service_receive_plist_with_timeout(*param_1,&local_38,param_3);
    bVar3 = iVar1 + 6U == 6;
    if (iVar1 + 6U < 7) {
      bVar3 = iVar1 == 0;
    }
    if ((!bVar3) || (bVar3 = false, local_38 == 0)) {
      plist_free();
      return 0xfffffffd;
    }
    iVar1 = plist_dict_get_item(local_38,"WIRFinalMessageKey");
    if (iVar1 == 0) {
      iVar1 = plist_dict_get_item(local_38,"WIRPartialMessageKey");
      if (iVar1 == 0) {
        plist_free(local_38);
        return 0xfffffffe;
      }
    }
    else {
      bVar3 = true;
    }
    plist_get_data_val(iVar1,&local_34,&local_30);
    __ptr = local_34;
    if (local_34 == (void *)0x0) break;
    __n = (size_t)local_30;
    iVar1 = local_30._4_4_ + -1 + (uint)((size_t)local_30 != 0);
    bVar4 = iVar1 == 0;
    if (iVar1 == 0) {
      bVar4 = (size_t)local_30 != 0;
    }
    if (!bVar4) break;
    if (__ptr_00 == (void *)0x0) {
      __ptr_00 = malloc((size_t)local_30);
    }
    else {
      __ptr_00 = realloc(__ptr_00,(size_t)local_30 + local_50);
    }
    memcpy((void *)((int)__ptr_00 + local_50),__ptr,__n);
    free(__ptr);
    local_34 = (void *)0x0;
    if (local_38 != 0) {
      plist_free();
      local_38 = 0;
    }
    iVar1 = local_30._4_4_;
    bVar4 = CARRY4(local_50,(size_t)local_30);
    local_50 = local_50 + (size_t)local_30;
    local_30 = 0;
    local_4c = local_4c + iVar1 + (uint)bVar4;
    if (bVar3) {
      if ((local_50 == 0 && local_4c == 0) ||
         (plist_from_bin(__ptr_00,local_50,param_2), *param_2 != 0)) {
        uVar2 = 0;
        if (__ptr_00 != (void *)0x0) {
          free(__ptr_00);
          uVar2 = 0;
        }
      }
      else {
        free(__ptr_00);
        uVar2 = 0xfffffffe;
      }
      return uVar2;
    }
  }
  free(__ptr_00);
  free(__ptr);
  return 0xfffffffe;
}
