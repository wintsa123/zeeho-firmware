// 功能：构造并发送 AVRCP/AVCTP 通用事件（含操作码与参数字节）给 Blueware 事件回调。
// 名称：FUN_00064850
// 地址：0x64850
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00064850(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint uVar2;
  uint unaff_r8;
  int iVar3;
  char in_ZR;

  while (in_ZR == '\0') {
    if (*(char *)(unaff_r7 + 0xe) == '\x02') {
      unaff_r8 = (uint)*(byte *)(unaff_r7 + 0xf);
    }
    else if (*(char *)(unaff_r7 + 0xe) == '\x03') {
      unaff_r4 = (uint)*(byte *)(unaff_r7 + 0xf);
    }
    unaff_r7 = unaff_r7 + 2;
    in_ZR = unaff_r7 == param_2;
  }
  iVar3 = *(int *)(unaff_r5 + 0x1330);
  uVar2 = (uint)*(ushort *)(iVar3 + 8);
  if (((uVar2 < 0xfd) && (puVar1 = (undefined1 *)btMalloc(uVar2 + 3), puVar1 != (undefined1 *)0x0))
     && (iVar3 = blueware_create_event(puVar1,iVar3,unaff_r8,unaff_r4), iVar3 != 0)) {
    (*(code *)**(undefined4 **)(unaff_r5 + 0x15b0))(*puVar1,puVar1 + 1,uVar2 + 2 & 0xffff);
    btFree(puVar1);
  }
  return;
}
