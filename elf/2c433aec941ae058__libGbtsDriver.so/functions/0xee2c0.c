// 功能：QCA6125 补丁 0x28c40，借助 0x15108 槽申请类型 0xff、长度 0x24 的响应，填入状态与六字节内容后提交。
// 名称：FUN_000ee2c0
// 地址：0xee2c0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x28c40 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ee2c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 *apuStack_28 [2];
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  apuStack_28[0] = (undefined1 *)0x0;
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  if (param_1 == 0) {
    (*(code *)*_DAT_00028e44)(0,0x1a8,*(ushort *)(_DAT_00028dd8 + 0xc) & 8,0x85);
    return;
  }
  (*(code *)*_DAT_00028dc4)(0xff,0x24,apuStack_28);
  if (apuStack_28[0] != (undefined1 *)0x0) {
    *apuStack_28[0] = 0xff;
    apuStack_28[0][1] = 0x22;
    apuStack_28[0][2] = 0x47;
    uVar4 = FUN_00117e8c(param_1 + 0x280);
    puVar2 = _DAT_00028e24;
    apuStack_28[0][3] = uVar4;
    apuStack_28[0][4] = *_DAT_00028e1c;
    puVar1 = _DAT_00028e20;
    apuStack_28[0][5] = 0;
    apuStack_28[0][6] = *puVar1;
    apuStack_28[0][7] = puVar2[8];
    apuStack_28[0][8] = *(undefined1 *)((uint)*(byte *)(param_1 + 0x1f2) * 8 + _DAT_00028e28 + 4);
    uVar4 = (*(code *)*_DAT_00028e2c)(*(undefined4 *)(param_1 + 0xd0));
    apuStack_28[0][9] = uVar4;
    puVar1 = _DAT_00028e30;
    apuStack_28[0][10] = *_DAT_00028e30;
    apuStack_28[0][0xb] = puVar1[1];
    apuStack_28[0][0xc] = *(undefined1 *)(param_1 + 0x1f2);
    apuStack_28[0][0xd] = *(undefined1 *)(param_1 + 499);
    apuStack_28[0][0xe] = (undefined1)uStack_18;
    apuStack_28[0][0xf] = uStack_18._1_1_;
    apuStack_28[0][0x10] = uStack_18._2_1_;
    apuStack_28[0][0x11] = uStack_18._3_1_;
    iVar3 = _DAT_00028e34;
    apuStack_28[0][0x12] = *(undefined1 *)(_DAT_00028e34 + 8);
    apuStack_28[0][0x13] = *(undefined1 *)(iVar3 + 9);
    apuStack_28[0][0x14] = *(undefined1 *)(iVar3 + 10);
    apuStack_28[0][0x15] = *(undefined1 *)(iVar3 + 0xb);
    apuStack_28[0][0x16] = (undefined1)uStack_1c;
    apuStack_28[0][0x17] = uStack_1c._1_1_;
    apuStack_28[0][0x18] = uStack_1c._2_1_;
    apuStack_28[0][0x19] = uStack_1c._3_1_;
    apuStack_28[0][0x1a] = *puVar2;
    apuStack_28[0][0x1b] = puVar2[1];
    apuStack_28[0][0x1c] = *(undefined1 *)(param_1 + 0x20c);
    apuStack_28[0][0x1d] = *(undefined1 *)(param_1 + 0x20d);
    uVar4 = FUN_00117eb4(param_1);
    apuStack_28[0][0x1e] = uVar4;
    uVar4 = (*(code *)*_DAT_00028e40)
                      (*(undefined1 *)(param_1 + 0x105),*_DAT_00028e3c,0,
                       (int)*(char *)(_DAT_00028e38 + 0x14));
    apuStack_28[0][0x1f] = uVar4;
    apuStack_28[0][0x20] = puVar2[2];
    apuStack_28[0][0x21] = puVar2[3];
    apuStack_28[0][0x22] = puVar2[4];
    apuStack_28[0][0x23] = puVar2[5];
    (*(code *)*_DAT_00028dcc)();
  }
  return;
}
