// 功能：QCA1023 补丁 0x19e48，把活动项上限限制为 10，区分 0xffff、0xff 哨兵与指定编号，查找记录并按日志标志报告结果。
// 名称：FUN_000cd1e4
// 地址：0xcd1e4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x19e48 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000cd1e4(uint param_1,uint param_2)

{
  ushort uVar1;
  char cVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  iVar7 = _DAT_0001a208;
  uVar9 = 0;
  uVar8 = (uint)*(byte *)(_DAT_0001a1e8 + 8);
  if (10 < uVar8) {
    uVar8 = 10;
    func_0x000258cc(_DAT_0001a210,0x78,_DAT_0001a20c);
    if ((int)((uint)*(ushort *)(iVar7 + 8) << 0x1e) < 0) {
      (*(code *)*_DAT_0001a214)(3,2,_DAT_0001a210);
    }
  }
  piVar4 = _DAT_0001a220;
  pcVar3 = _DAT_0001a21c;
  cVar2 = (char)param_2;
  if (param_1 == _DAT_0001a218) {
    if (param_2 == 0xff) {
      if (*_DAT_0001a21c != -1) {
        if (uVar8 == 0) {
          return 1;
        }
        iVar6 = *_DAT_0001a220;
        iVar7 = iVar6 + -4;
        pcVar5 = _DAT_0001a21c + -1;
        if ((uVar8 & 1) != 0) {
          if (_DAT_0001a21c[10] == *(char *)(iVar6 + 0x44)) {
            *(char *)(iVar6 + 0x44) = *_DAT_0001a21c;
          }
          *pcVar3 = -1;
          iVar7 = iVar6 + 0x44;
          pcVar5 = pcVar3;
        }
        for (uVar8 = uVar8 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
          if (pcVar3[10] == *(char *)(iVar7 + 0x48)) {
            *(char *)(iVar7 + 0x48) = pcVar5[1];
          }
          pcVar5[1] = -1;
          if (pcVar3[10] == *(char *)(iVar7 + 0x90)) {
            *(char *)(iVar7 + 0x90) = pcVar5[2];
          }
          pcVar5 = pcVar5 + 2;
          iVar7 = iVar7 + 0x90;
          *pcVar5 = -1;
        }
        return 1;
      }
      func_0x000258cc(_DAT_0001a210,0x78,0x1a224,*(undefined1 *)(*_DAT_0001a220 + 0x44));
      if ((int)((uint)*(ushort *)(iVar7 + 8) << 0x1e) < 0) {
        (*(code *)*_DAT_0001a214)(3,2,_DAT_0001a210);
        return 0;
      }
      return 0;
    }
    if (param_2 < 10) {
      if (uVar8 == 0) {
        return 1;
      }
      do {
        if (pcVar3[uVar9] == -1) {
          pcVar3[uVar9] = *(char *)(uVar9 * 0x48 + *piVar4 + 0x44);
        }
        *(char *)(uVar9 * 0x48 + *piVar4 + 0x44) = cVar2;
        uVar9 = uVar9 + 1 & 0xff;
        pcVar3[10] = cVar2;
      } while (uVar9 < uVar8);
      return 1;
    }
    func_0x000258cc(_DAT_0001a210,0x78,0x1a258,param_2);
    uVar1 = *(ushort *)(iVar7 + 8);
  }
  else if (param_1 < _DAT_0001a27c) {
    iVar6 = (*(code *)*_DAT_0001a280)();
    if ((iVar6 == 0) || (iVar6 = *(int *)(iVar6 + 0x10), iVar6 == 0)) {
      func_0x000258cc(_DAT_0001a210,0x78,0x1a284,param_1);
      uVar1 = *(ushort *)(iVar7 + 8);
    }
    else {
      if (param_2 == 0xff) {
        *(undefined1 *)(iVar6 + 0xdc) = *(undefined1 *)(_DAT_0001a2ac + 0x1e);
        return 1;
      }
      if (param_2 < 10) {
        *(char *)(iVar6 + 0xdc) = cVar2;
        return 1;
      }
      func_0x000258cc(_DAT_0001a210,0x78,0x1a258,param_1);
      uVar1 = *(ushort *)(iVar7 + 8);
    }
  }
  else {
    func_0x000258cc(_DAT_0001a210,0x78,0x1a2b0,param_1);
    uVar1 = *(ushort *)(iVar7 + 8);
  }
  if ((int)((uint)uVar1 << 0x1e) < 0) {
    (*(code *)*_DAT_0001a214)(3,0,_DAT_0001a210);
  }
  return 0;
}
