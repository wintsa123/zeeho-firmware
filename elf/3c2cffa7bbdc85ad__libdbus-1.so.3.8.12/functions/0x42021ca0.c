// 功能：实现 dbus_message_copy：输出日志或调试信息；调用 FUN_4202c04c、dbus_malloc0、FUN_4202e95c、FUN_4201e894、dbus_free，使用字符串 "dbus_message_copy"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_copy
// 地址：0x42021ca0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_message_copy(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_copy","message != NULL","dbus-message.c",0x637);
  }
  else {
    iVar1 = dbus_malloc0(0x7c);
    if (iVar1 != 0) {
      FUN_4202e95c();
      uVar3 = *(undefined4 *)(param_1 + 0x68);
      iVar8 = iVar1 + 4;
      *(byte *)(iVar1 + 0x50) = *(byte *)(iVar1 + 0x50) & 0xfe;
      *(undefined4 *)(iVar1 + 0x68) = uVar3;
      iVar2 = FUN_4201e894(param_1 + 4,iVar8);
      if (iVar2 == 0) {
        dbus_free(iVar1);
        return 0;
      }
      iVar7 = iVar1 + 0x40;
      iVar2 = FUN_4202d4ac(iVar7,*(undefined4 *)(param_1 + 0x44));
      if (iVar2 == 0) {
        thunk_FUN_4202d520(iVar8);
        dbus_free(iVar1);
        return 0;
      }
      iVar2 = FUN_4202d858(param_1 + 0x40,0,iVar7);
      if (iVar2 != 0) {
        iVar2 = dbus_malloc(*(int *)(param_1 + 0x70) << 2);
        iVar4 = *(int *)(param_1 + 0x70);
        *(int *)(iVar1 + 0x6c) = iVar2;
        if (iVar2 == 0) {
          if (iVar4 == 0) {
            *(undefined4 *)(iVar1 + 0x70) = 0;
            *(undefined4 *)(iVar1 + 0x74) = 0;
            return iVar1;
          }
        }
        else {
          uVar6 = 0;
          *(undefined4 *)(iVar1 + 0x70) = 0;
          *(int *)(iVar1 + 0x74) = iVar4;
          if (iVar4 == 0) {
            return iVar1;
          }
          while( true ) {
            uVar3 = FUN_4202f32c(*(undefined4 *)(*(int *)(param_1 + 0x6c) + uVar6 * 4),0);
            *(undefined4 *)(iVar2 + uVar6 * 4) = uVar3;
            iVar2 = *(int *)(iVar1 + 0x6c);
            uVar6 = *(int *)(iVar1 + 0x70) + 1;
            if (*(int *)(iVar2 + *(int *)(iVar1 + 0x70) * 4) < 0) break;
            uVar5 = *(uint *)(param_1 + 0x70);
            *(uint *)(iVar1 + 0x70) = uVar6;
            if (uVar5 <= uVar6) {
              return iVar1;
            }
          }
        }
      }
      thunk_FUN_4202d520(iVar8);
      FUN_4202d520(iVar7);
      uVar3 = *(undefined4 *)(iVar1 + 0x6c);
      if (*(int *)(iVar1 + 0x70) != 0) {
        FUN_420213b4(uVar3,iVar1 + 0x70);
        uVar3 = *(undefined4 *)(iVar1 + 0x6c);
      }
      dbus_free(uVar3);
      dbus_free(iVar1);
    }
  }
  return 0;
}
