// 功能：QCA6125 补丁 0x277ce，检查共享状态，借助 0x14218 槽填充 0xa8 字节工作区，提取类型和计算值并更新状态缓存。
// 名称：FUN_000ece4e
// 地址：0xece4e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x277ce 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ece4e(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uVar6;
  undefined2 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  char acStack_c0 [4];
  uint uStack_bc;
  undefined2 uStack_b8;
  ushort auStack_b6 [15];
  byte bStack_98;
  short sStack_96;
  char cStack_90;
  uint uStack_8c;
  ushort auStack_88 [16];
  byte bStack_68;

  piVar1 = _DAT_00027990;
  if (*_DAT_00027990 == 0) {
    (*(code *)*_DAT_00027994)(0,400,1,0x85);
    func_0x000553f8();
  }
  func_0x00020c80(acStack_c0,0xa8);
  iVar4 = (*(code *)*_DAT_00027998)(2,*piVar1,0x24,param_1,param_2,acStack_c0,0xa8);
  puVar5 = _DAT_000279a0;
  puVar2 = _DAT_0002799c;
  if (iVar4 == 0) {
    if ((int)((uint)*_DAT_000279a0 << 0x1e) < 0) {
      (*(code *)*_DAT_0002799c)(3,2,0x279f0);
      return;
    }
    return;
  }
  if (acStack_c0[0] != '\0') {
    *(byte *)(_DAT_000279a4 + 1) = bStack_98;
    if ((int)((uint)*puVar5 << 0x1e) < 0) {
      (*(code *)*puVar2)(3,2,0x279a8);
    }
    pcVar10 = acStack_c0;
    uVar9 = 0;
    uVar6 = 0;
    uVar3 = (ushort)(bStack_98 >> 5);
    if ((bStack_98 >> 5 == 6) && (uStack_bc != 0)) {
      puVar5 = auStack_b6;
      puVar7 = &uStack_b8;
      uVar8 = uStack_bc & 0xff;
      uVar11 = 6;
      do {
        if ((int)((uint)*puVar5 << 0x11) < 0) {
          iVar4 = func_0x00055404(*puVar7,10);
          if (sStack_96 < 0) {
            if ((uint)(iVar4 + _DAT_00027978) < 0x65) {
              uVar9 = 0x28;
            }
            else if (iVar4 - 0x9c0U < 0xc3) {
              uVar9 = 0x29;
            }
          }
          else if ((uint)(iVar4 + _DAT_0002797c) < 0x47) {
            uVar9 = 7;
          }
        }
        uVar6 = (undefined1)uVar9;
        uVar3 = (ushort)uVar11;
        puVar5 = puVar5 + 2;
        puVar7 = puVar7 + 2;
        uVar8 = uVar8 - 1 & 0xff;
      } while (uVar8 != 0);
    }
    iVar4 = _DAT_00027980;
    *(ushort *)(_DAT_00027980 + 0xc) = uVar3;
    *(undefined1 *)(iVar4 + 0xf) = uVar6;
    func_0x000555b4(pcVar10);
    return;
  }
  if (cStack_90 == '\0') {
    if ((int)((uint)*_DAT_000279a0 << 0x1e) < 0) {
      (*(code *)*_DAT_0002799c)(3,2,0x279d8);
      return;
    }
  }
  else {
    *(byte *)(_DAT_000279a4 + 1) = bStack_68;
    if ((int)((uint)*puVar5 << 0x1e) < 0) {
      (*(code *)*puVar2)(3,2,0x279c0);
    }
    uVar6 = 0;
    if ((bStack_68 >> 5 == 6) && (uVar8 = 0, uStack_8c != 0)) {
      do {
        if ((int)((uint)auStack_88[uVar8 * 2 + 1] << 0x11) < 0) {
          iVar4 = func_0x00055404(auStack_88[uVar8 * 2],10);
          if ((uint)(iVar4 + _DAT_00027978) < 0x65) {
            uVar6 = 0x28;
            break;
          }
          if (iVar4 - 0x9c0U < 0xc3) {
            uVar6 = 0x29;
            break;
          }
        }
        uVar8 = uVar8 + 1 & 0xff;
      } while (uVar8 < uStack_8c);
    }
    iVar4 = _DAT_00027980;
    *(ushort *)(_DAT_00027980 + 0xc) = (ushort)(bStack_68 >> 5);
    *(undefined1 *)(iVar4 + 0xf) = uVar6;
    func_0x000555e4(acStack_c0);
  }
  return;
}
