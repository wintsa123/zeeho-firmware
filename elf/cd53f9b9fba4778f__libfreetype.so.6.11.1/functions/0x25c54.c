// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00025d3c、LAB_00025cf6，根据条件分支处理，读写参数对象字段，使用常量 0x11c、0x231、0x134。
// 名称：FUN_00025c54
// 地址：0x25c54
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00025c54(int param_1,ushort param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  uVar6 = *(ushort *)(param_1 + 0x11c);
  uVar7 = (uint)uVar6;
  if ((*(ushort *)(param_1 + 0x50) <= param_2) || (*(ushort *)(param_1 + 0x2c) <= uVar7)) {
    if (*(char *)(param_1 + 0x231) != '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    }
    goto LAB_00025d3c;
  }
  uVar4 = (uint)param_2;
  uVar10 = *(uint *)(param_1 + 0x134);
  if ((*(short *)(param_1 + 0x158) == 0) || (*(short *)(param_1 + 0x15a) == 0)) {
    uVar7 = (**(code **)(param_1 + 0x240))
                      (param_1,*(int *)(*(int *)(param_1 + 0x54) + uVar4 * 8) -
                               *(int *)(*(int *)(param_1 + 0x30) + uVar7 * 8),
                       *(int *)(*(int *)(param_1 + 0x54) + uVar4 * 8 + 4) -
                       *(int *)(*(int *)(param_1 + 0x30) + uVar7 * 8 + 4));
  }
  else {
    iVar11 = *(int *)(param_1 + 0x5c);
    iVar8 = *(int *)(param_1 + 0x38);
    iVar13 = iVar11 + uVar4 * 8;
    iVar12 = iVar8 + uVar7 * 8;
    if (*(int *)(param_1 + 0xdc) == *(int *)(param_1 + 0xe0)) {
      iVar8 = (**(code **)(param_1 + 0x240))
                        (param_1,*(int *)(iVar11 + uVar4 * 8) - *(int *)(iVar8 + uVar7 * 8),
                         *(int *)(iVar13 + 4) - *(int *)(iVar12 + 4));
      lVar1 = (longlong)*(int *)(param_1 + 0xdc) * (longlong)iVar8;
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      uVar7 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    }
    else {
      lVar1 = (longlong)*(int *)(param_1 + 0xdc) *
              (longlong)(*(int *)(iVar11 + uVar4 * 8) - *(int *)(iVar8 + uVar7 * 8));
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      lVar2 = (longlong)*(int *)(param_1 + 0xe0) *
              (longlong)(*(int *)(iVar13 + 4) - *(int *)(iVar12 + 4));
      lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
      uVar7 = (**(code **)(param_1 + 0x240))
                        (param_1,(uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000,
                         (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
    }
  }
  uVar5 = *(uint *)(param_1 + 0x148);
  iVar8 = uVar7 - uVar5;
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  if (iVar8 < *(int *)(param_1 + 0x144)) {
    if ((int)uVar7 < 0) {
      uVar7 = -uVar5;
    }
    else {
      uVar7 = uVar5;
    }
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x170);
  if ((int)(uVar5 << 0x1d) < 0) {
    uVar3 = (**(code **)(param_1 + 0x238))
                      (param_1,uVar7,*(undefined4 *)(param_1 + (uVar5 & 3) * 4 + 0x108));
    if ((int)((uint)*(byte *)(param_1 + 0x170) << 0x1c) < 0) {
      if ((int)uVar7 < 0) {
LAB_00025cf6:
        if ((int)-uVar10 <= (int)uVar3) {
          uVar3 = -uVar10;
        }
      }
      else {
LAB_00025d8a:
        if ((int)uVar3 < (int)uVar10) {
          uVar3 = uVar10;
        }
      }
    }
  }
  else {
    iVar8 = *(int *)(param_1 + (uVar5 & 3) * 4 + 0x108);
    if ((int)uVar7 < 0) {
      uVar7 = uVar7 - iVar8;
      uVar3 = uVar7 & (int)uVar7 >> 0x1f;
      if ((int)(uVar5 << 0x1c) < 0) goto LAB_00025cf6;
    }
    else {
      uVar3 = uVar7 + iVar8;
      uVar9 = uVar3 >> 0x1f;
      if (uVar7 == 0) {
        uVar9 = 0;
      }
      if (uVar9 != 0) {
        uVar3 = 0;
      }
      if ((int)(uVar5 << 0x1c) < 0) goto LAB_00025d8a;
    }
  }
  iVar8 = (**(code **)(param_1 + 0x23c))
                    (param_1,*(int *)(*(int *)(param_1 + 0x58) + uVar4 * 8) -
                             *(int *)(*(int *)(param_1 + 0x34) +
                                     (uint)*(ushort *)(param_1 + 0x11c) * 8),
                     *(int *)(*(int *)(param_1 + 0x58) + uVar4 * 8 + 4) -
                     *(int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x11c) * 8 + 4)
                    );
  (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x48,param_2,uVar3 - iVar8);
  uVar6 = *(ushort *)(param_1 + 0x11c);
LAB_00025d3c:
  *(ushort *)(param_1 + 0x11e) = uVar6;
  *(ushort *)(param_1 + 0x120) = param_2;
  if ((int)((uint)*(byte *)(param_1 + 0x170) << 0x1b) < 0) {
    *(ushort *)(param_1 + 0x11c) = param_2;
  }
  return;
}
