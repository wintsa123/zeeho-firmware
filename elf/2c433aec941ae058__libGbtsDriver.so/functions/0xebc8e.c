// 功能：QCA6125 补丁 0x2660e，按第一参数及两路活动字段选择记录，组合通道和输入参数并形成 16 字节通知。
// 名称：FUN_000ebc8e
// 地址：0xebc8e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2660e 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ebc8e(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 in_stack_00000000;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;

  iStack_28 = *_DAT_000268d4;
  uVar8 = 0;
  uStack_1c = *(undefined4 *)(_DAT_000268d8 + 8);
  uStack_20 = 0;
  iStack_24 = param_1 * 8;
  iVar9 = 0;
  iStack_18 = iStack_28;
  if (((char)_DAT_000268dc[6] == '\0') ||
     (((*(char *)((int)_DAT_000268dc + 0xd) == '\0' || (*_DAT_000268dc != param_1)) &&
      (((char)_DAT_000268dc[7] == '\0' || (_DAT_000268dc[1] != param_1)))))) {
    if ((*(int *)(_DAT_000268e8 + iStack_24) == 0) ||
       ((*(uint *)(*(int *)(_DAT_000268e8 + iStack_24) + 0x300) & 0xfffffff) >> 0x1a == 0))
    goto LAB_000267ae;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_38 = (*(code *)*_DAT_000268e0)();
    uStack_34 = CONCAT13(uStack_34._3_1_,0x50310c);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0xffff);
    do {
      iVar6 = *(int *)(_DAT_000268f0 + uVar8 * 4);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 8) != 0)) {
        iVar7 = *(int *)(*(int *)(iVar6 + 0x14) + 0x300);
        if (iVar7 << 5 < 0) {
          iVar9 = 0;
        }
        else if (iVar7 << 4 < 0) {
          iVar9 = 1;
        }
        bVar1 = *(byte *)(*(int *)(iVar6 + 0x14) + 0x1f2);
        *(byte *)((int)&uStack_1c + iVar9) = bVar1;
        *(undefined1 *)((int)&uStack_20 + iVar9) =
             *(undefined1 *)((uint)bVar1 * 0x10 + _DAT_000268e4 + 1);
      }
      uVar8 = uVar8 + 1 & 0xff;
    } while (uVar8 < 2);
    uStack_30._0_3_ =
         CONCAT12(uStack_20._1_1_ << 1 | (byte)uStack_20,
                  (ushort)uStack_1c << 8 | (ushort)uStack_1c >> 8);
    uStack_30 = CONCAT13(in_stack_00000000,(undefined3)uStack_30);
    if ((param_1 < 0x17) && (*(int *)(_DAT_000268e8 + iStack_24) != 0)) {
      uVar4 = (*(code *)*_DAT_000268ec)
                        (*(undefined4 *)(*(int *)(_DAT_000268e8 + iStack_24) + 0x164));
      uStack_2c = CONCAT22(uStack_2c._2_2_,uVar4);
    }
  }
  else {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_38 = (*(code *)*_DAT_000268e0)();
    uStack_34 = CONCAT13(uStack_34._3_1_,0x20310c);
    uVar8 = (uint)*_DAT_000268dc;
    if (uVar8 == 0) {
      uVar8 = 0xff;
    }
    if ((uVar8 & 0xff) == 0xff) {
      uStack_20 = (uint)uStack_20._1_3_ << 8;
    }
    else {
      uStack_20 = CONCAT31(uStack_20._1_3_,
                           *(undefined1 *)((uVar8 & 0xff) * 0x10 + _DAT_000268e4 + 1));
    }
    uVar5 = (uint)_DAT_000268dc[1];
    if (uVar5 == 0) {
      uVar5 = 0xff;
    }
    uStack_1c._0_2_ = CONCAT11((byte)uVar5,(char)uVar8);
    if ((uVar5 & 0xff) == 0xff) {
      uStack_20._0_2_ = (ushort)(byte)uStack_20;
      uVar2 = (ushort)uStack_20;
    }
    else {
      uStack_20._0_2_ =
           CONCAT11(*(undefined1 *)((uVar5 & 0xff) * 0x10 + _DAT_000268e4 + 1),(byte)uStack_20);
      uVar2 = (ushort)uStack_20;
    }
    uStack_20 = CONCAT22(uStack_20._2_2_,uVar2);
    uVar3 = uStack_20;
    uStack_20._1_1_ = (char)(uVar2 >> 8);
    uStack_20._0_1_ = (byte)uVar2;
    uStack_30._0_3_ =
         CONCAT12(uStack_20._1_1_ << 1 | (byte)uStack_20,
                  (ushort)uStack_1c << 8 | (ushort)(byte)uVar5);
    uStack_30 = CONCAT13(in_stack_00000000,(undefined3)uStack_30);
    uStack_20 = uVar3;
    if ((param_1 < 0x17) && (*(int *)(_DAT_000268e8 + iStack_24) != 0)) {
      uVar4 = (*(code *)*_DAT_000268ec)
                        (*(undefined4 *)(*(int *)(_DAT_000268e8 + iStack_24) + 0x164));
      uStack_2c = CONCAT22(uStack_2c._2_2_,uVar4);
    }
  }
  (*(code *)*_DAT_000268d0)(0x80,&uStack_38,0x10);
LAB_000267ae:
  if (iStack_18 != iStack_28) {
    func_0x00055410();
  }
  return;
}
