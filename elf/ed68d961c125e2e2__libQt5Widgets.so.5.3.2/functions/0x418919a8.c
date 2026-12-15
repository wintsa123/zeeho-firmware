// 功能：QApplicationPrivate：初始化 WidgetFontHash。
// 名称：initializeWidgetFontHash
// 地址：0x418919a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::initializeWidgetFontHash() */

void QApplicationPrivate::initializeWidgetFontHash(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  _func_void_Node_ptr *p_Var4;
  undefined *local_1c [2];

  piVar1 = QGuiApplicationPrivate::platform_theme;
  if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_4186ec18();
    p_Var4 = (_func_void_Node_ptr *)*puVar2;
    *puVar2 = &QHashData::shared_null;
    iVar3 = FUN_4186e0b6(p_Var4 + 8);
    if (iVar3 == 0) {
      QHashData::free_helper(p_Var4);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,1);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cb64;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,2);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cb7c;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,3);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cb98;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,4);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cbb4;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,5);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cbd0;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,6);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cbe8;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,8);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cc04;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,7);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cc20;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,9);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cc3c;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,10);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cc64;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,0xb);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cc88;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,0xc);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cca4;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,0xd);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199ccc0;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,0xe);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cce0;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,0xf);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199ccfc;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,0x10);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cd20;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,0x11);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cd40;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,0x12);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cd60;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,0x13);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cd7c;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,0x14);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cda0;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,0x15);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cdc4;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
    iVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,0x16);
    if (iVar3 != 0) {
      local_1c[0] = &DAT_4199cde0;
      FUN_41873fc4(puVar2,local_1c,iVar3);
      FUN_41873c34(local_1c);
    }
  }
  return;
}
