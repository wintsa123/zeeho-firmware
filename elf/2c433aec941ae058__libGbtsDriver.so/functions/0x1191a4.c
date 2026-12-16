// 功能：QCA6125 补丁 0x53b24，将输入的高低半字与 12 字节表中的两类阈值比较，结合对象 +0x2ae 掩码筛选记录。
// 名称：FUN_001191a4
// 地址：0x1191a4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x53b24 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001191a4(uint param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;

  iVar3 = _DAT_00053d34;
  iVar2 = _DAT_00053d0c;
  uVar8 = 0;
  uVar7 = 5;
  while ((((iVar6 = uVar7 * 0xc + _DAT_00053d38,
           (uint)*(ushort *)(iVar6 + -0xc) < (param_1 & 0xffff) ||
           ((uint)*(ushort *)(iVar6 + -10) < param_1 >> 0x10)) || (*(uint *)(iVar6 + -8) < param_2))
         || (*(uint *)(iVar6 + -4) < param_3))) {
    uVar7 = uVar7 - 1 & 0xff;
    if (uVar7 == 0) {
LAB_00053b6e:
      uVar7 = 1;
LAB_00053b8c:
      bVar1 = *(byte *)(_DAT_00053d34 + 8);
      uVar4 = (uint)bVar1;
      if ((uVar7 < uVar4) && (*_DAT_00053d44 == '\0')) {
        uVar7 = uVar4;
      }
      if ((3 < uVar7) &&
         ((*(char *)(_DAT_00053d48 + 0x14) != '\0' || (*(char *)(_DAT_00053d4c + 0xc) != '\0')))) {
        uVar7 = 3;
      }
      bVar5 = *(byte *)(_DAT_00053d0c + 1);
      if (uVar4 < uVar7) {
        *(byte *)(_DAT_00053d0c + 1) = bVar5 + 1;
        if (99 < (byte)(bVar5 + 1)) {
          *(byte *)(iVar3 + 8) = bVar1 + 1;
          *(undefined1 *)(iVar2 + 1) = 0;
          uVar8 = 1;
        }
      }
      else {
        if (0x31 < bVar5) {
          (*(code *)*_DAT_00053d08)(_DAT_00053d54,1,2,_DAT_00053d50,1,param_1,param_2,param_3);
        }
        *(undefined1 *)(_DAT_00053d0c + 1) = 0;
      }
      iVar2 = _DAT_00053d0c;
      bVar1 = *(byte *)(iVar3 + 8);
      if (uVar7 < bVar1) {
        bVar5 = *(char *)(_DAT_00053d0c + 2) + 1;
        *(byte *)(_DAT_00053d0c + 2) = bVar5;
        if (1 < bVar5) {
          *(byte *)(iVar3 + 8) = bVar1 - 1;
          *(undefined1 *)(iVar2 + 2) = 0;
          uVar8 = 1;
        }
      }
      else {
        *(undefined1 *)(_DAT_00053d0c + 2) = 0;
      }
      return uVar8;
    }
  }
  if (uVar7 != 0) {
    if (((uVar7 == 5) && (*(char *)(_DAT_00053d3c + 0x1e) != '\0')) &&
       ((*(ushort *)(param_4 + 0x2ae) & _DAT_00053d40) == 0)) {
      uVar7 = 4;
    }
    goto LAB_00053b8c;
  }
  goto LAB_00053b6e;
}
