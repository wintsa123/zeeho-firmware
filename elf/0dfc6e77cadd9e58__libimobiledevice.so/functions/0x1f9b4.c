// 功能：实现 lockdownd_start_service：初始化、分配或创建对象并建立所需关联；调用 block、plist_new_dict、FUN_0001e19c、plist_new_string、plist_dict_set_item，使用字符串 "StartService"，并访问全局量 DAT_00026eef，根据条件分支处理。
// 名称：lockdownd_start_service
// 地址：0x1f9b4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e86c) */
/* WARNING: Removing unreachable block (ram,0x0001e8a6) */
/* WARNING: Removing unreachable block (ram,0x0001e8d4) */
/* WARNING: Removing unreachable block (ram,0x0001e8dc) */
/* WARNING: Removing unreachable block (ram,0x0001e8b6) */
/* WARNING: Removing unreachable block (ram,0x0001e87c) */
/* WARNING: Removing unreachable block (ram,0x0001e896) */

int lockdownd_start_service(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iStack_2c;
  undefined8 uStack_28;

  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == (int *)0x0)) {
    iVar1 = -1;
  }
  else {
    puVar6 = (undefined2 *)*param_3;
    if (puVar6 != (undefined2 *)0x0) {
      *puVar6 = 0;
      *(undefined1 *)(puVar6 + 1) = 0;
    }
    iStack_2c = 0;
    iVar1 = plist_new_dict();
    FUN_0001e19c(iVar1,*(undefined4 *)(param_1 + 0x10));
    uVar2 = plist_new_string("StartService");
    plist_dict_set_item(iVar1,"Request",uVar2);
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(iVar1,"Service",uVar2);
    iStack_2c = iVar1;
    iVar1 = lockdownd_send(param_1,iVar1);
    plist_free(iStack_2c);
    iStack_2c = 0;
    if ((iVar1 == 0) && (iVar1 = lockdownd_receive(param_1,&iStack_2c), iVar1 == 0)) {
      if (iStack_2c == 0) {
        iVar1 = -3;
      }
      else {
        iVar1 = FUN_0001e4cc(iStack_2c,"StartService");
        if (iVar1 == 0) {
          if (*param_3 == 0) {
            pvVar3 = malloc(4);
            *param_3 = (int)pvVar3;
          }
          puVar6 = (undefined2 *)*param_3;
          *(undefined1 *)(puVar6 + 1) = 0;
          *puVar6 = 0;
          iVar4 = plist_dict_get_item(iStack_2c,&DAT_00026eef);
          if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 1)) {
            uStack_28 = 0;
            plist_get_uint_val(iVar4,&uStack_28);
            if (((void *)uStack_28 != (void *)0x0 || uStack_28._4_4_ != 0) &&
               ((uStack_28 & 0xffff) != 0)) {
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
            pvVar3 = (void *)uStack_28;
            iVar1 = FUN_0001e1cc((void *)uStack_28);
            free(pvVar3);
          }
        }
        plist_free(iStack_2c);
      }
    }
  }
  return iVar1;
}
