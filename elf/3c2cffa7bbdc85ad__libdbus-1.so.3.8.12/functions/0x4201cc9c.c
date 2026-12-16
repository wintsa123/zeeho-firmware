// 功能：实现 dbus_connection_allocate_data_slot：初始化、分配或创建对象并建立所需关联；调用 FUN_42029ca0、FUN_42029b98、dbus_realloc，操作全局量 LAB_4202b7f6、LAB_4202b7dc，根据条件分支处理，包含循环遍历。
// 名称：dbus_connection_allocate_data_slot
// 地址：0x4201cc9c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint dbus_connection_allocate_data_slot(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_42029ca0(uRam420493d8);
  uVar3 = 0;
  if (iVar1 != 0) {
    if (-1 < (int)*param_1) {
      uVar3 = 1;
      iVar1 = _DAT_420493cc + *param_1 * 8;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
LAB_4202b7f6:
      FUN_42029b98(uRam420493d8);
      return uVar3;
    }
    if (iRam420493d4 < (int)uRam420493d0) {
      if ((int)uRam420493d0 < 1) {
        uVar3 = 1;
        uVar2 = 0;
      }
      else {
        iVar1 = 0;
        uVar2 = 0;
        do {
          if (*(int *)(_DAT_420493cc + uVar2 * 8) < 0) {
            *(uint *)(_DAT_420493cc + iVar1) = uVar2;
            uVar3 = 1;
            *(undefined4 *)(iVar1 + _DAT_420493cc + 4) = 1;
            iRam420493d4 = iRam420493d4 + 1;
            goto LAB_4202b7dc;
          }
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 8;
        } while (uRam420493d0 != uVar2);
        uVar3 = 1;
        uVar2 = uRam420493d0;
      }
    }
    else {
      iVar1 = dbus_realloc(_DAT_420493cc,(uRam420493d0 + 1) * 8);
      if (iVar1 == 0) {
        uVar3 = 0;
        goto LAB_4202b7f6;
      }
      iRam420493d4 = iRam420493d4 + 1;
      _DAT_420493cc = iVar1;
      *(uint *)(iVar1 + uRam420493d0 * 8) = uRam420493d0;
      uVar3 = ~uRam420493d0 >> 0x1f;
      *(undefined4 *)(iVar1 + uRam420493d0 * 8 + 4) = 1;
      uVar2 = uRam420493d0;
      uRam420493d0 = uRam420493d0 + 1;
    }
LAB_4202b7dc:
    *param_1 = uVar2;
    FUN_42029b98(uRam420493d8);
  }
  return uVar3;
}
