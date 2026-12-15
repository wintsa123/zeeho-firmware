// 功能：QCA6125 补丁 0x3558a，依据首字节和共享标志处理状态切换，更新 0x58e38 中的字段并通知 0x14b88 槽。
// 名称：FUN_000fac0a
// 地址：0xfac0a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3558a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000fac0a(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  puVar3 = _DAT_00035868;
  iVar7 = _DAT_00035864;
  iVar6 = _DAT_00035854;
  puVar2 = _DAT_00035850;
  if (*param_1 == '\0') {
    if ((~*(byte *)(_DAT_00035854 + 0x10) & 0x81) != 0) {
      return;
    }
    if (*(char *)(_DAT_00035864 + 2) == '\x01') {
      return;
    }
    (*(code *)*_DAT_00035868)(0,1,(code *)*_DAT_00035868,param_4,param_4);
    puVar4 = _DAT_00035884;
    if (*(char *)(iVar7 + 2) == '\x02') {
      *(undefined1 *)(iVar7 + 2) = 1;
      uVar8 = *puVar4;
      uVar5 = puVar4[1];
      uVar1 = *(undefined1 *)((int)puVar4 + 0x13);
      *(uint *)(puVar2 + 0xc) = (uint)*(byte *)((int)puVar4 + 9);
      *(undefined4 *)(puVar2 + 8) = uVar8;
      *(undefined4 *)(puVar2 + 4) = uVar5;
      puVar4 = _DAT_0003586c;
      *puVar2 = uVar1;
      (*(code *)*puVar4)(_DAT_00035884);
      if (*(int *)(_DAT_00035870 + 4) == 0) {
        *(undefined4 *)(_DAT_00035870 + 4) = 1;
      }
      FUN_000f9d7e(_DAT_00035870);
      FUN_000f9f26();
      (*(code *)*puVar3)(1);
      return;
    }
    if (*(int *)(_DAT_00035874 + 4) != 0) {
      FUN_000f9f26();
    }
    puVar3 = _DAT_0003587c;
    uVar5 = _DAT_00035878;
    iVar6 = (*(code *)*_DAT_0003587c)();
    puVar4 = _DAT_00035880;
    if (iVar6 == 0) {
      return;
    }
    do {
      (*(code *)*puVar4)();
      iVar6 = (*(code *)*puVar3)(uVar5);
    } while (iVar6 != 0);
    return;
  }
  if ((*(ushort *)(param_1 + 2) != 0) &&
     (iVar7 = (uint)*(ushort *)(param_1 + 2) * 10,
     iVar7 != (uint)*(ushort *)(_DAT_00035858 + 4) * 0x500)) {
    (*(code *)*_DAT_0003585c)(0x1a,0,iVar7,0,0);
  }
  puVar3 = _DAT_00035860;
  *(char *)((int)_DAT_00035860 + 0xb) = param_1[1];
  if ((~*(byte *)(iVar6 + 0x10) & 0x81) == 0) {
    if (*(char *)(_DAT_00035864 + 2) != '\x01') {
      *(char *)(iVar6 + 0x1f) = param_1[1];
      return;
    }
  }
  else if (*(char *)(_DAT_00035864 + 2) != '\x01') goto LAB_000355f2;
  (*(code *)*_DAT_00035868)(0,1);
  *(undefined1 *)(_DAT_00035864 + 2) = 2;
LAB_000355f2:
  (*(code *)*_DAT_0003586c)(_DAT_00035860);
  uVar1 = *(undefined1 *)((int)puVar3 + 0x13);
  uVar8 = *puVar3;
  uVar5 = puVar3[1];
  *(uint *)(puVar2 + 0xc) = (uint)*(byte *)((int)puVar3 + 9);
  *(undefined4 *)(puVar2 + 8) = uVar8;
  *(undefined4 *)(puVar2 + 4) = uVar5;
  iVar6 = _DAT_00035870;
  *puVar2 = uVar1;
  if (*(int *)(iVar6 + 4) == 0) {
    *(undefined4 *)(iVar6 + 4) = 1;
  }
  FUN_000f9d7e(_DAT_00035870);
  FUN_000f9f26();
  (*(code *)*_DAT_00035868)(1);
  return;
}
