// 功能：QCA6125 补丁 0x2a586，申请八字节记录并写入参数和长度，入队后更新状态并在退出时恢复中断标志。
// 名称：FUN_000efc06
// 地址：0xefc06
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2a586 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000efc06(undefined4 param_1,undefined2 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  uint *puVar3;
  char *pcVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;

  puVar5 = (undefined2 *)(*(code *)*_DAT_0002a710)(8);
  if (puVar5 == (undefined2 *)0x0) {
    (*(code *)*_DAT_0002a728)(0,0x354,*(ushort *)(_DAT_0002a724 + 0xc) & 8,0x85);
    return 0;
  }
  *puVar5 = param_2;
  puVar2 = _DAT_0002a718;
  *(undefined4 *)(puVar5 + 2) = param_1;
  (*(code *)*puVar2)(puVar5,_DAT_0002a714);
  puVar3 = _DAT_0002a71c;
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = isIRQinterruptsEnabled();
  }
  *_DAT_0002a71c = *_DAT_0002a71c << 1 | uVar6;
  pcVar4 = _DAT_0002a720;
  disableIRQinterrupts();
  if (*_DAT_0002a720 == '\0') {
    iVar7 = (*(code *)*_DAT_0002a72c)(_DAT_0002a714);
    *(int *)(pcVar4 + 0x10) = iVar7;
    if ((iVar7 != 0) && (puVar5 = *(undefined2 **)(pcVar4 + 0xc), puVar5 != (undefined2 *)0x0)) {
      *puVar5 = (short)*(undefined4 *)(iVar7 + 4);
      *pcVar4 = '\x01';
      puVar5[1] = **(undefined2 **)(pcVar4 + 0x10);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar3 & 1) == 1);
  }
  *puVar3 = *puVar3 >> 1;
  return 1;
}
