// 功能：QCA6125 补丁 0x50072，根据共享使能和查询结果计算计时值，结合 28 位回绕规则与当前记录的时间上限进行比较。
// 名称：FUN_001156f2
// 地址：0x1156f2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x50072 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001156f2(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iStack_10;
  undefined2 uStack_c;

  if (*_DAT_000502b4 == '\x01') {
    iVar2 = FUN_0010e08a(param_1,param_2,_DAT_000502c8);
  }
  else {
    iVar2 = (*(code *)*_DAT_000502b8)();
  }
  puVar1 = _DAT_000502ac;
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iStack_10 = 0;
  uStack_c = 0x50;
  (*(code *)*_DAT_000502ac)(iVar2 + 8,&iStack_10);
  (*(code *)*puVar1)(*(int *)(_DAT_000502bc + 4) + 0x14,&iStack_10);
  if (((*_DAT_000502c0 - iStack_10 & 0xfffffffU) <= _DAT_000502b0) ||
     (uVar3 = iStack_10 - *_DAT_000502c0 & 0xfffffff, uVar3 < *(ushort *)(*_DAT_000502c4 + 0x10))) {
    uVar3 = (uint)*(ushort *)(*_DAT_000502c4 + 0x10);
  }
  return uVar3;
}
