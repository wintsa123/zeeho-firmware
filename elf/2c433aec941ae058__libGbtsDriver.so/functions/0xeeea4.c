// 功能：QCA6125 补丁 0x29824，读取多处共享状态，组装 0xfd53、长度 0x13 的响应，将固定字段 1、0、0x1f 写入后提交。
// 名称：FUN_000eeea4
// 地址：0xeeea4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x29824 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eeea4(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uStack_18;
  undefined1 uStack_17;

  uVar6 = *(undefined4 *)(_DAT_000298e4 + 0x24);
  uVar1 = *(undefined1 *)(_DAT_000298e0 + 8);
  uVar2 = *(undefined1 *)(_DAT_000298e0 + 3);
  uVar3 = *(undefined1 *)(_DAT_000298e8 + 0x18);
  uVar4 = *(undefined1 *)(_DAT_000298ec + 8);
  iVar5 = (*(code *)*_DAT_000298f4)(_DAT_000298f0,0x13);
  if (iVar5 != 0) {
    *(undefined1 *)(iVar5 + 5) = 0;
    *(undefined1 *)(iVar5 + 6) = uVar1;
    *(undefined1 *)(iVar5 + 7) = 1;
    uStack_18 = (undefined1)uVar6;
    *(undefined1 *)(iVar5 + 8) = uStack_18;
    uStack_17 = (undefined1)((uint)uVar6 >> 8);
    *(undefined1 *)(iVar5 + 9) = uStack_17;
    *(undefined1 *)(iVar5 + 10) = uVar3;
    *(undefined1 *)(iVar5 + 0xb) = 1;
    *(undefined1 *)(iVar5 + 0xc) = uVar2;
    *(undefined1 *)(iVar5 + 0xd) = 1;
    *(undefined1 *)(iVar5 + 0xe) = 0x61;
    *(undefined1 *)(iVar5 + 0xf) = 0;
    *(undefined1 *)(iVar5 + 0x10) = uVar4;
    *(undefined1 *)(iVar5 + 0x11) = 0;
    *(undefined1 *)(iVar5 + 0x12) = 1;
    *(undefined1 *)(iVar5 + 0x13) = 0;
    *(undefined1 *)(iVar5 + 0x14) = 0x1f;
    (*(code *)*_DAT_000298dc)();
  }
  return;
}
