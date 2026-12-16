// 功能：QCA6125 补丁 0x3925a，查询关联对象，在 +0x1e6 等于 0x0e 时按 +0x1f2 编号更新对应的 0x50 字节统计项。
// 名称：FUN_000fe8da
// 地址：0xfe8da
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3925a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000fe8da(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  iVar6 = 0;
  iVar5 = *param_1;
  iVar2 = iVar5 + 0x180;
  iVar3 = (*(code *)*_DAT_000395e8)(iVar2,iVar5);
  if ((iVar3 != 0) && (*(char *)(iVar3 + 0x1e6) == '\x0e')) {
    *(undefined1 *)((uint)*(byte *)(iVar5 + 0x1f2) * 0x50 + _DAT_00039618 + 0x43) = 2;
    if ((*(char *)(_DAT_0003961c + 3) == '\x01') &&
       (*(char *)(*(int *)(iVar5 + 0x164) + 0x1d) == '\x01')) {
      (*(code *)*_DAT_00039620)(*(undefined1 *)(iVar5 + 0x294),0xb,*(undefined1 *)(iVar5 + 0x1f2));
    }
    (*(code *)*_DAT_00039624)(iVar5,0xb);
    return;
  }
  *(short *)(iVar5 + 0x170) = *(short *)(iVar5 + 0x26e) << 4;
  (*(code *)*_DAT_000395ec)(0x15,*(undefined1 *)(iVar5 + 0x294));
  (*(code *)*_DAT_000395f0)(1,iVar5);
  uVar4 = (uint)*(byte *)(param_1[1] + 6);
  if (uVar4 != 0xff) {
    iVar6 = *_DAT_000395f4 + uVar4 * 0x34 + 0x26;
  }
  (*(code *)*_DAT_000395f8)(*(undefined1 *)(iVar5 + 0x28c),iVar2,iVar5,0,param_1[1],iVar6);
  (*(code *)*_DAT_000395fc)();
  (*(code *)*_DAT_00039604)(_DAT_00039600,*(undefined1 *)(iVar5 + 0x1f2));
  (*(code *)*_DAT_00039608)();
  (*(code *)*_DAT_0003960c)();
  iVar3 = (*(code *)*_DAT_00039610)();
  puVar1 = _DAT_00039614;
  if (iVar3 << 0x1e < 0) {
    if (*(char *)(*(int *)(iVar5 + 0x164) + 0x1d) == '\0') {
      (*(code *)*_DAT_00039614)(0x6f,iVar5,0);
    }
    else {
      (*(code *)*_DAT_00039614)(0x72,iVar5,0);
    }
  }
  if ((*(ushort *)(_DAT_00039628 + 0x10) & 1) != 0) {
    (*(code *)*puVar1)(0x6f,iVar5,0);
  }
  if (*(int *)(_DAT_0003962c + 0x34) != 0) {
    iVar3 = *(int *)(_DAT_0003962c + 0x34);
    uVar8 = _DAT_00039630;
    do {
      iVar7 = *(int *)(iVar3 + -4);
      iVar6 = (*(code *)*_DAT_00039634)
                        (*(undefined1 *)(iVar5 + 0x28c),*(undefined1 *)(iVar3 + 5),iVar2,iVar3 + 6);
      if (iVar6 != 0) {
        (*(code *)*_DAT_00039638)(uVar8,iVar3);
        (*(code *)*_DAT_0003963c)(iVar3);
      }
      iVar3 = iVar7;
    } while (iVar7 != 0);
  }
  FUN_001034e0((uint)*(byte *)(*param_1 + 0x1f2),
                  *(undefined1 *)((uint)*(byte *)(*param_1 + 0x1f2) * 0x50 + _DAT_00039618 + 0x3d));
  return;
}
