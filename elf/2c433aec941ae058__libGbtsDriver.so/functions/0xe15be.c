// 功能：QCA6574 补丁 0x21942，比对当前消息指针，清空共享记录 +0x14 至 +0x1b，最后按状态 1 或 2 发送不同参数的通知。
// 名称：FUN_000e15be
// 地址：0xe15be
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x21942 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e15be(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  code *extraout_r1;
  byte bVar8;
  uint uVar9;
  ushort unaff_r7;
  uint uStack_20;
  short sStack_1c;

  pcVar2 = _DAT_000219ec;
  uVar9 = 4;
  uVar6 = **(undefined4 **)(_DAT_000219ec + 0x14);
  if (param_1 == (undefined4 *)0x0) {
    (*(code *)*_DAT_000219bc)(0,_DAT_000219f4);
    func_0x000258d8();
    pcVar7 = extraout_r1;
  }
  else {
    unaff_r7 = *(ushort *)((int)param_1 + 10);
    pcVar7 = (code *)*_DAT_000219f0;
    if (*(undefined4 **)(_DAT_000219ec + 0x14) != param_1) {
      (*pcVar7)();
      return 0;
    }
  }
  (*pcVar7)();
  pcVar2[0x14] = '\0';
  puVar3 = _DAT_000219f8;
  pcVar2[0x15] = '\0';
  pcVar2[0x16] = '\0';
  pcVar2[0x17] = '\0';
  pcVar2[0x18] = '\0';
  pcVar2[0x19] = '\0';
  pcVar2[0x1a] = '\0';
  pcVar2[0x1b] = '\0';
  *puVar3 = 0;
  iVar4 = _DAT_00021a00;
  if (*_DAT_000219fc != '\0') {
    if ((pcVar2[4] == '\0') || ((cVar1 = *pcVar2, cVar1 != '\x01' && (cVar1 != '\x02')))) {
      *(undefined1 *)(_DAT_00021a04 + 0x15) = 0;
    }
    else {
      bVar8 = *(char *)(_DAT_00021a04 + 0x15) + 1;
      *(byte *)(_DAT_00021a04 + 0x15) = bVar8;
      if (4 < bVar8) {
        if (*_DAT_00021e30 == '\x01') {
          if (cVar1 == '\x01') goto LAB_00021a46;
        }
        else if ((*_DAT_00021e30 == '\x02') && (cVar1 == '\x02')) {
LAB_00021a46:
          pcVar2[1] = '\x01';
          *(undefined1 *)(iVar4 + 1) = 0x10;
          return 1;
        }
      }
    }
  }
  cVar1 = *pcVar2;
  if (cVar1 == '\0') {
    puVar3[1] = _DAT_00021e34;
    (*(code *)*_DAT_00021e38)();
    return 0;
  }
  if (cVar1 == '\x01') {
    puVar3[1] = _DAT_00021e3c;
    *puVar3 = *(undefined4 *)(*(int *)(pcVar2 + 0x1c) + 0x10);
  }
  else if (cVar1 == '\x02') {
    puVar3[1] = _DAT_00021e40;
    *puVar3 = *(undefined4 *)(*(int *)(pcVar2 + 0x1c) + 0x10);
    if (pcVar2[4] == '\x01') {
      uStack_20 = *_DAT_00021e44;
      sStack_1c = 0;
      piVar5 = (int *)(*(code *)*_DAT_00021e4c)
                                (*(undefined4 *)(_DAT_00021e48 + 8),&uStack_20,unaff_r7 & 0xff,1);
      if (piVar5 != (int *)0x0) {
        if (sStack_1c != 0) {
          uStack_20 = uStack_20 + 1 & 0xfffffff;
        }
        uVar9 = *piVar5 - uStack_20 & 0xfffffff;
        if (uVar9 < 4) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar9 - 3;
          if (4 < uVar9) {
            uVar9 = 4;
          }
        }
      }
      *(uint *)(pcVar2 + 8) = *_DAT_00021e44 + uVar9 & 0xfffffff;
      puVar3 = _DAT_00021e38;
      if (uVar9 == 0) {
        *(undefined4 *)(_DAT_00021e48 + 4) = _DAT_00021e34;
        (*(code *)*puVar3)();
        (*(code *)*_DAT_00021e50)();
        (*(code *)*puVar3)();
        return 0;
      }
    }
  }
  else if (cVar1 == '\x03') {
    puVar3[1] = _DAT_00021e34;
  }
  puVar3 = _DAT_00021e54;
  *(undefined1 *)(iVar4 + 1) = 10;
  (*(code *)*puVar3)(0x2b);
  if (*pcVar2 == '\x01') {
    (*(code *)*_DAT_00021e58)(0,1,3,uVar6);
  }
  else if (*pcVar2 == '\x02') {
    (*(code *)*_DAT_00021e58)(0,0,3,uVar6);
  }
  return 1;
}
