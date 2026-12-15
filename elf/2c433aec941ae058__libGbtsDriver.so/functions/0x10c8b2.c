// 功能：QCA6125 补丁 0x47232，检查当前时间相对队首记录的 28 位差是否越界，随后逐项处理关联对象 +0x1e9 的字段。
// 名称：FUN_0010c8b2
// 地址：0x10c8b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x47232 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010c8b2(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = param_1;
  if (0x8000000 < (param_2 - **(int **)(param_1 + 0x228) & 0xfffffffU)) {
    (*(code *)*_DAT_00047600)(0,_DAT_000475fc,1,0x85,param_1,param_2);
    func_0x000553f8();
  }
  uVar4 = (param_2 - **(int **)(param_1 + 0x228) & 0xfffffffU) >> 1;
  iVar5 = (uint)*(ushort *)(iVar6 + 0x26c) * 2;
  iVar7 = iVar6;
  uVar2 = func_0x00055404(uVar4,iVar5);
  if (iVar5 * uVar2 < uVar4) {
    uVar2 = uVar2 + 1;
  }
  if ((uVar2 <= *(ushort *)(iVar6 + 0x270)) &&
     (*(char *)((uint)*(byte *)(iVar7 + 0x1f2) * 0x50 + _DAT_000475e4 + 0x41) == '\x10')) {
    uVar2 = *(ushort *)(iVar6 + 0x270) + 1;
  }
  uVar4 = 0;
  iVar5 = iVar7;
  if (uVar2 != 0) {
    do {
      (*(code *)*_DAT_00047604)(iVar5);
      iVar3 = (uint)*(byte *)(iVar7 + 0x1f2) * 0x50 + _DAT_000475e4;
      uVar4 = uVar4 + 1;
      *(uint *)(iVar3 + 0x2c) =
           *(int *)(iVar3 + 0x2c) + (uint)*(ushort *)(iVar6 + 0x26c) * 4 & 0xfffffff;
    } while (uVar4 < uVar2);
  }
  *(uint *)(iVar5 + 0xf8) =
       *(uint *)((uint)*(byte *)(iVar7 + 0x1f2) * 0x50 + _DAT_000475e4 + 0x2c) & _DAT_00047608;
  puVar1 = _DAT_0004760c;
  if (param_3 == 0) {
    uVar2 = 1;
  }
  else if (uVar2 == 0) {
    return;
  }
  uVar4 = 0;
  do {
    (*(code *)*puVar1)(iVar5 + 0x1e9);
    uVar4 = uVar4 + 1;
  } while (uVar4 < uVar2);
  return;
}
