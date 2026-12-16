// 功能：实现 lockdownd_start_service：初始化、分配或创建对象并建立所需关联；调用 block、plist_new_dict、FUN_00018ebc、plist_new_string、plist_dict_set_item，使用字符串 "StartService"，并访问全局量 DAT_000242c0，根据条件分支处理。
// 名称：lockdownd_start_service
// 地址：0x19f48
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001919c) */
/* WARNING: Removing unreachable block (ram,0x0001926a) */
/* WARNING: Removing unreachable block (ram,0x000191ae) */
/* WARNING: Removing unreachable block (ram,0x000191c0) */
/* WARNING: Removing unreachable block (ram,0x000191c8) */
/* WARNING: Removing unreachable block (ram,0x00019258) */
/* WARNING: Removing unreachable block (ram,0x00019264) */

int lockdownd_start_service(int param_1,int param_2,int *param_3)

{
  void *__ptr;
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_2c;
  ulonglong uStack_28;

  if (param_1 == 0 || (param_2 == 0 || param_3 == (int *)0x0)) {
    iVar2 = -1;
  }
  else {
    puVar1 = (undefined2 *)*param_3;
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0;
      *(undefined1 *)(puVar1 + 1) = 0;
    }
    iStack_2c = 0;
    iVar2 = plist_new_dict();
    FUN_00018ebc(iVar2,*(undefined4 *)(param_1 + 0x10));
    uVar3 = plist_new_string("StartService");
    plist_dict_set_item(iVar2,"Request",uVar3);
    uVar3 = plist_new_string(param_2);
    plist_dict_set_item(iVar2,"Service",uVar3);
    iStack_2c = iVar2;
    iVar2 = lockdownd_send(param_1,iVar2);
    plist_free(iStack_2c);
    iStack_2c = 0;
    if ((iVar2 == 0) && (iVar2 = lockdownd_receive(param_1,&iStack_2c), iVar2 == 0)) {
      if (iStack_2c != 0) {
        iVar2 = FUN_00018ddc(iStack_2c,"StartService");
        if (iVar2 == 0) {
          puVar1 = (undefined2 *)*param_3;
          if (puVar1 == (undefined2 *)0x0) {
            puVar1 = malloc(4);
            *param_3 = (int)puVar1;
          }
          *(undefined1 *)(puVar1 + 1) = 0;
          *puVar1 = 0;
          iVar4 = plist_dict_get_item(iStack_2c,&DAT_000242c0);
          if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 1)) {
            uStack_28 = 0;
            plist_get_uint_val(iVar4,&uStack_28);
            if ((short)uStack_28 != 0) {
              *(short *)*param_3 = (short)uStack_28;
            }
          }
          iVar4 = plist_dict_get_item(iStack_2c,"EnableServiceSSL");
          if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 0)) {
            uStack_28 = uStack_28 & 0xffffffffffffff00;
            plist_get_bool_val(iVar4,&uStack_28);
            *(undefined1 *)(*param_3 + 2) = (undefined1)uStack_28;
          }
        }
        else {
          iVar4 = plist_dict_get_item(iStack_2c,"Error");
          if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 3)) {
            uStack_28 = uStack_28 & 0xffffffff00000000;
            plist_get_string_val(iVar4,&uStack_28);
            __ptr = (void *)uStack_28;
            iVar2 = FUN_00018d98((void *)uStack_28);
            free(__ptr);
          }
        }
        plist_free(iStack_2c);
        return iVar2;
      }
      iVar2 = -3;
    }
  }
  return iVar2;
}
