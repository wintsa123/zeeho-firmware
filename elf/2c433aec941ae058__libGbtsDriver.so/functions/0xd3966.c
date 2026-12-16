// 功能：QCA1023 补丁 0x205ca，遍历全局对象指针数组，过滤空项及缺少 +0x78 关联对象的项，再按状态调用每项的调整处理。
// 名称：FUN_000d3966
// 地址：0xd3966
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x205ca 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d3966(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  piVar3 = _DAT_0002069c;
  iVar2 = _DAT_00020698;
  pbVar1 = _DAT_00020694;
  uVar7 = 0;
  if (*_DAT_00020694 != 0) {
    do {
      iVar4 = *(int *)(iVar2 + uVar7 * 4);
      if ((((iVar4 != 0) && (*(int *)(iVar4 + 0x78) != 0)) &&
          ((*piVar3 == 0 || (*(int *)(*piVar3 + 0x10) != iVar4)))) &&
         (-1 < (int)((uint)*(byte *)(*(int *)(iVar4 + 0x38) + 0x8e) << 0x18))) {
        (*(code *)*_DAT_000206a0)(iVar4,param_1,*(undefined2 *)(*(int *)(iVar4 + 0x78) + 0x7c));
      }
      uVar7 = uVar7 + 1 & 0xff;
    } while (uVar7 < *pbVar1);
  }
  iVar4 = _DAT_000206ac;
  iVar2 = _DAT_000206a8;
  pbVar1 = _DAT_000206a4;
  uVar7 = 0;
  if (*_DAT_000206a4 != 0) {
    do {
      iVar5 = *(int *)(iVar2 + uVar7 * 4);
      if ((((iVar5 != 0) && (iVar6 = *(int *)(iVar5 + 0x78), iVar6 != 0)) &&
          (*(char *)((uint)*(byte *)(iVar6 + 0xad) * 8 + iVar4 + 4) == '\x03')) &&
         ((*(char *)(iVar6 + 0x85) == '\x0e' &&
          ((**(byte **)(*(int *)(iVar5 + 0x110) + 0x30) & 1) != 0)))) {
        FUN_000d3826();
      }
      uVar7 = uVar7 + 1 & 0xff;
    } while (uVar7 < *pbVar1);
  }
  return;
}
