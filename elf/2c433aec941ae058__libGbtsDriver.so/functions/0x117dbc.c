// 功能：QCA6125 补丁 0x5273c，比较 0x57c44 中两组状态，按结果和对象 +0x2ae 变化决定是否发送 0x4000000 事件并同步状态。
// 名称：FUN_00117dbc
// 地址：0x117dbc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x5273c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00117dbc(int param_1)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;

  puVar1 = _DAT_00052b28;
  uVar6 = *(ushort *)(param_1 + 0x2ae);
  uVar3 = FUN_00117b76(param_1,_DAT_00052b28[7]);
  puVar1[7] = uVar3;
  iVar4 = func_0x000555d8(puVar1,(byte *)((int)puVar1 + 2),2);
  if (iVar4 == 0) {
    return;
  }
  uVar3 = *puVar1;
  uVar5 = (uVar3 & 0xffff) >> 8;
  if (uVar5 == 0) {
    uVar3 = uVar3 & 0xff;
    if (uVar3 == 4) {
      uVar2 = 0x10;
LAB_00052788:
      uVar6 = uVar6 & uVar2;
    }
    else {
      if (uVar3 == 0xb) {
        uVar2 = 0x800;
        goto LAB_00052788;
      }
      if (uVar3 != 0xf) goto LAB_000527be;
      uVar6 = uVar6 & 0x8000;
    }
    if (uVar6 != 0) {
      if (*(byte *)((int)puVar1 + 3) <= *(byte *)((int)puVar1 + 1)) {
        if (*(byte *)((int)puVar1 + 3) != *(byte *)((int)puVar1 + 1)) {
          return;
        }
        if (*(byte *)((int)puVar1 + 2) <= (byte)*puVar1) {
          return;
        }
      }
      goto LAB_0005279c;
    }
  }
  else if (uVar5 == 1) {
    uVar3 = uVar3 & 0xff;
    if (uVar3 == 4) {
      uVar2 = 2;
    }
    else if (uVar3 == 8) {
      uVar2 = 4;
    }
    else if (uVar3 == 10) {
      uVar2 = 0x100;
    }
    else if (uVar3 == 0xb) {
      uVar2 = 0x200;
    }
    else if (uVar3 == 0xe) {
      uVar2 = 0x1000;
    }
    else {
      if (uVar3 != 0xf) goto LAB_000527be;
      uVar2 = 0x2000;
    }
    goto LAB_00052788;
  }
LAB_000527be:
  if ((*(byte *)((int)puVar1 + 2) != 8) && (*(byte *)((int)puVar1 + 2) != 4)) {
    (*(code *)*_DAT_00052b30)(*_DAT_00052b2c,0x4000000);
    FUN_00117cd8(param_1);
  }
LAB_0005279c:
  *(undefined2 *)puVar1 = *(undefined2 *)((int)_DAT_00052b28 + 2);
  return;
}
