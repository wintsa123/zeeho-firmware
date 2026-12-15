// 功能：QCA6125 补丁 0x45c12，取出消息 +4 的对象，按其 +0x28b 编号检查 +0x22c 位图，再按条件提交类型 0x19 通知。
// 名称：FUN_0010b292
// 地址：0x10b292
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x45c12 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010b292(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_18;

  iVar5 = *(int *)(param_1 + 4);
  uStack_18 = param_4;
  (*(code *)*_DAT_00045f18)(iVar5);
  func_0x0005616c(param_1);
  bVar1 = *(byte *)(iVar5 + 0x28b);
  if (((uint)*(byte *)((uint)(bVar1 >> 3) + iVar5 + 0x22c) & 1 << (bVar1 & 7)) == 0) {
    uVar3 = FUN_000feb08(iVar5 + 0x22c);
    iVar4 = (uint)*(byte *)(iVar5 + 0x1f2) * 0x50 + _DAT_00045f1c;
    uStack_18 = (uint)*(byte *)(iVar4 + 0x3d);
    uVar2 = FUN_00114886(iVar5 + _DAT_00045f24,*(undefined2 *)(iVar4 + 0x36),
                            *(undefined1 *)(iVar5 + 0x28b),uVar3);
    *(undefined1 *)(iVar5 + 0x28a) = uVar2;
  }
  else {
    *(byte *)(iVar5 + 0x28a) = bVar1;
  }
  uStack_18._0_2_ = CONCAT11(*(undefined1 *)(iVar5 + 0x1f2),*(undefined1 *)(param_1 + 0x14));
  (*(code *)*_DAT_00045f28)(0x19,&uStack_18);
  return 1;
}
