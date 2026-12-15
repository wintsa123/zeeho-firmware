// 功能：实现 dbus_server_allocate_data_slot：初始化、分配或创建对象并建立所需关联；调用 FUN_42029ca0、FUN_42029b98、dbus_realloc，操作全局量 DAT_4204940c、DAT_42049400，根据条件分支处理，包含循环遍历。
// 名称：dbus_server_allocate_data_slot
// 地址：0x42027328
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint dbus_server_allocate_data_slot(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_42029ca0(DAT_4204940c);
  uVar3 = 0;
  if (iVar1 != 0) {
    if (-1 < (int)*param_1) {
      uVar3 = 1;
      iVar1 = DAT_42049400 + *param_1 * 8;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
LAB_4202b7f6:
      FUN_42029b98(DAT_4204940c);
      return uVar3;
    }
    if (DAT_42049408 < (int)DAT_42049404) {
      if ((int)DAT_42049404 < 1) {
        uVar3 = 1;
        uVar2 = 0;
      }
      else {
        iVar1 = 0;
        uVar2 = 0;
        do {
          if (*(int *)(DAT_42049400 + uVar2 * 8) < 0) {
            *(uint *)(DAT_42049400 + iVar1) = uVar2;
            uVar3 = 1;
            *(undefined4 *)(iVar1 + DAT_42049400 + 4) = 1;
            DAT_42049408 = DAT_42049408 + 1;
            goto LAB_4202b7dc;
          }
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 8;
        } while (DAT_42049404 != uVar2);
        uVar3 = 1;
        uVar2 = DAT_42049404;
      }
    }
    else {
      iVar1 = dbus_realloc(DAT_42049400,(DAT_42049404 + 1) * 8);
      if (iVar1 == 0) {
        uVar3 = 0;
        goto LAB_4202b7f6;
      }
      DAT_42049408 = DAT_42049408 + 1;
      DAT_42049400 = iVar1;
      *(uint *)(iVar1 + DAT_42049404 * 8) = DAT_42049404;
      uVar3 = ~DAT_42049404 >> 0x1f;
      *(undefined4 *)(iVar1 + DAT_42049404 * 8 + 4) = 1;
      uVar2 = DAT_42049404;
      DAT_42049404 = DAT_42049404 + 1;
    }
LAB_4202b7dc:
    *param_1 = uVar2;
    FUN_42029b98(DAT_4204940c);
  }
  return uVar3;
}
