// 功能：BW2231 内嵌 QCA 补丁 0x25f22，构造比较值并在已排序的八字节表中二分查找，返回匹配下标或 0xff。
// 名称：FUN_000ae696
// 地址：0xae696
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x25f22 独立重导。正文中的绝对地址按内层镜像解释。
uint FUN_000ae696(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint auStack_28 [2];
  undefined1 *puStack_20;
  int *piStack_1c;
  undefined4 uStack_18;

  puStack_20 = (undefined1 *)auStack_28;
  iVar5 = *param_1;
  auStack_28[0] = 0;
  auStack_28[1] = 0;
  if ((*param_1 == 0) || (*(byte *)((int)param_1 + 5) == 0)) {
    return 0xff;
  }
  iVar7 = 0;
  iVar6 = *(byte *)((int)param_1 + 5) - 1;
  piStack_1c = param_1;
  uStack_18 = param_2;
  func_0x00027418(auStack_28);
  if (-1 < iVar6) {
    do {
      uVar4 = iVar7 + iVar6 >> 1;
      uVar3 = *(uint *)(iVar5 + uVar4 * 8);
      if (auStack_28[0] < uVar3) {
LAB_00025f70:
        iVar6 = uVar4 - 1;
      }
      else {
        if (auStack_28[0] <= uVar3) {
          iVar2 = uVar4 * 8 + iVar5;
          if (*(ushort *)(puStack_20 + 4) < *(ushort *)(iVar2 + 4)) goto LAB_00025f70;
          if (*(ushort *)(puStack_20 + 4) <= *(ushort *)(iVar2 + 4)) {
            bVar1 = *(byte *)(uVar4 * 8 + iVar5 + 7);
            if ((bVar1 != 0xff) && ((bVar1 & 1) != 0)) {
              *(byte *)(iVar2 + 7) = bVar1 + 1;
            }
            if (((~(uint)*(byte *)(iVar2 + 7) & 0xff) >> 1 == 0) &&
               (*(byte *)((int)piStack_1c + 5) != 0)) {
              iVar6 = iVar5 + -1;
              if ((*(byte *)((int)piStack_1c + 5) & 1) != 0) {
                *(byte *)(iVar5 + 7) = *(byte *)(iVar5 + 7) >> 1;
                iVar6 = iVar5 + 7;
              }
              for (uVar3 = (uint)(*(byte *)((int)piStack_1c + 5) >> 1); uVar3 != 0;
                  uVar3 = uVar3 - 1) {
                *(byte *)(iVar6 + 8) = *(byte *)(iVar6 + 8) >> 1;
                *(byte *)(iVar6 + 0x10) = *(byte *)(iVar6 + 0x10) >> 1;
                iVar6 = iVar6 + 0x10;
              }
            }
            goto LAB_00025f86;
          }
        }
        iVar7 = uVar4 + 1;
      }
    } while (iVar7 <= iVar6);
  }
  uVar4 = 0xff;
LAB_00025f86:
  return uVar4 & 0xff;
}
