// 功能：QCA6125 补丁 0x4a228，检查两组全局位图和当前记录类型，经 0x10e78 获取关联状态，再由 0x1298c 槽处理准备好的消息。
// 名称：FUN_0010f8a8
// 地址：0x10f8a8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4a228 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010f8a8(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_50 [8];
  undefined4 *puStack_48;
  byte bStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  int iStack_1c;
  uint uStack_18;

  pbVar3 = _DAT_0004a4f4;
  if (((*(byte *)(_DAT_0004a4e8 + 2) & *_DAT_0004a4ec) == 0) ||
     ((~*(byte *)(_DAT_0004a4f0 + 0x10) & 0x81) != 0)) {
    return 0;
  }
  bVar1 = _DAT_0004a4f4[10];
  uVar2 = *_DAT_0004a4f8;
  uStack_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  if (((bVar1 == 7) || (bVar1 == 8)) && (*(char *)(_DAT_0004a4e8 + 8) == '\0')) {
    puStack_48 = _DAT_0004a4d4;
    bStack_44 = bVar1;
    uStack_43 = uVar2;
    uStack_42 = (*(code *)*_DAT_0004a4fc)();
    puVar4 = _DAT_0004a500;
    if (0xe5 < param_3) {
      bVar1 = *(byte *)((int)puStack_48 + 1);
      *(byte *)((int)puStack_48 + 1) = bVar1 & 0x9f | 0x20;
      *(byte *)((int)puStack_48 + 0x15) = *(byte *)((int)puStack_48 + 0x15) | 1;
      (*(code *)*puVar4)(&puStack_48,uStack_20,iStack_1c,0xe5);
      *(byte *)((int)puStack_48 + 1) = bVar1;
      iStack_1c = iStack_1c + 0xe5;
      param_3 = param_3 - 0xe5 & 0xff;
    }
  }
  else {
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_3c = 0x7f;
    uStack_40 = 0xffff0000;
    *(undefined1 *)(_DAT_0004a4c8 + 4) = *(undefined1 *)(_DAT_0004a4e8 + 1);
    uStack_34 = (uint)pbVar3[8];
    func_0x000556ec((int)&uStack_3c + 2,*(undefined4 *)(pbVar3 + 4));
    uStack_34._0_2_ = CONCAT11(pbVar3[9],(undefined1)uStack_34);
    if (bVar1 == 1) {
      func_0x000556ec((int)&uStack_34 + 2,*(int *)(_DAT_0004a504 + 0x7c) + 6);
      uStack_2c = CONCAT31(uStack_2c._1_3_,*pbVar3 >> 7);
      param_3 = 0;
    }
    else if (bVar1 == 4) {
      uStack_40 = CONCAT31(uStack_40._1_3_,2);
      if (*_DAT_0004a508 == '\0') {
        uStack_40 = CONCAT31(uStack_40._1_3_,3);
      }
    }
    else if (bVar1 == 7) {
      auStack_50[0] = 0;
      uStack_43 = uVar2;
      FUN_0010f43a(&uStack_40,_DAT_0004a4c8,auStack_50);
    }
    puStack_48 = &uStack_40;
    bStack_44 = pbVar3[10];
    uStack_42 = (*(code *)*_DAT_0004a4fc)();
  }
  uVar5 = (*(code *)*_DAT_0004a500)(&puStack_48,uStack_20,iStack_1c,param_3);
  return uVar5;
}
