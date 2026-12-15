// 功能：QCA6125 补丁 0x29316，检查 0x57860 标志，按条件组装 0xfd59 响应，并把四个统计分量累加到 0x57c34。
// 名称：FUN_003ffeb4
// 地址：0x3ffeb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x29316 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ffeb4(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int aiStack_1c [2];

  piVar3 = _DAT_00029708;
  piVar2 = _DAT_00029704;
  puVar1 = _DAT_00029700;
  if (*_DAT_000296fc == '\0') {
    iVar5 = (*(code *)*_DAT_00029714)(_DAT_00029710,0x11);
    if (iVar5 != 0) {
      (*(code *)*puVar1)(&iStack_28,&iStack_24,&iStack_20,aiStack_1c);
      *piVar2 = *piVar2 + iStack_28;
      piVar2[1] = piVar2[1] + iStack_24;
      piVar2[2] = piVar2[2] + iStack_20;
      piVar2[3] = piVar2[3] + aiStack_1c[0];
      *(undefined1 *)(iVar5 + 5) = 0;
      *(char *)(iVar5 + 6) = (char)*piVar2;
      *(undefined1 *)(iVar5 + 7) = *(undefined1 *)((int)piVar2 + 1);
      *(undefined1 *)(iVar5 + 8) = *(undefined1 *)((int)piVar2 + 2);
      *(undefined1 *)(iVar5 + 9) = *(undefined1 *)((int)piVar2 + 3);
      *(char *)(iVar5 + 10) = (char)piVar2[1];
      *(undefined1 *)(iVar5 + 0xb) = *(undefined1 *)((int)piVar2 + 5);
      *(undefined1 *)(iVar5 + 0xc) = *(undefined1 *)((int)piVar2 + 6);
      *(undefined1 *)(iVar5 + 0xd) = *(undefined1 *)((int)piVar2 + 7);
      *(char *)(iVar5 + 0xe) = (char)piVar2[2];
      *(undefined1 *)(iVar5 + 0xf) = *(undefined1 *)((int)piVar2 + 9);
      *(undefined1 *)(iVar5 + 0x10) = *(undefined1 *)((int)piVar2 + 10);
      *(undefined1 *)(iVar5 + 0x11) = *(undefined1 *)((int)piVar2 + 0xb);
      *(char *)(iVar5 + 0x12) = (char)piVar2[3];
      *(undefined1 *)(iVar5 + 0x13) = *(undefined1 *)((int)piVar2 + 0xd);
      *(undefined1 *)(iVar5 + 0x14) = *(undefined1 *)((int)piVar2 + 0xe);
      *(undefined1 *)(iVar5 + 0x15) = *(undefined1 *)((int)piVar2 + 0xf);
      FUN_0042820c();
      piVar4 = _DAT_0002970c;
      *piVar3 = *piVar3 + _DAT_0002970c[2];
      piVar3[1] = piVar3[1] + piVar4[3];
      piVar3[2] = piVar3[2] + *piVar4;
      puVar1 = _DAT_00029718;
      piVar3[3] = piVar3[3] + piVar4[1];
      (*(code *)*puVar1)(iVar5);
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[2] = 0;
      piVar2[3] = 0;
      return;
    }
  }
  else {
    (*(code *)*_DAT_00029700)(&iStack_28,&iStack_24,&iStack_20,aiStack_1c);
    *piVar2 = *piVar2 + iStack_28;
    piVar2[1] = piVar2[1] + iStack_24;
    piVar2[2] = piVar2[2] + iStack_20;
    piVar2[3] = piVar2[3] + aiStack_1c[0];
    FUN_0042820c();
    piVar2 = _DAT_0002970c;
    *piVar3 = *piVar3 + _DAT_0002970c[2];
    piVar3[1] = piVar3[1] + piVar2[3];
    piVar3[2] = piVar3[2] + *piVar2;
    piVar3[3] = piVar3[3] + piVar2[1];
  }
  return;
}
