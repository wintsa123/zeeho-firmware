// 功能：QCA6125 补丁 0x3013e，经对象 +0x10 回调查询模式，按结果和共享标志处理状态，并在收尾路径清除关联字段。
// 名称：FUN_000f57be
// 地址：0xf57be
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3013e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f57be(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  byte *pbVar14;

  iVar6 = (**(code **)(*(int *)(_DAT_00030198 + 0xc) + 0x10))();
  iVar3 = _DAT_000301b0;
  iVar8 = _DAT_00030190;
  if ((((int)((uint)*_DAT_00030194 << 0x18) < 0) || (iVar6 != 2)) &&
     (-1 < (int)((uint)*_DAT_00030194 << 0x19))) {
    uVar13 = 0;
    iVar8 = (**(code **)(*(int *)(_DAT_00030510 + 0xc) + 0x1c))
                      (iVar6 * (uint)*(ushort *)(_DAT_000301b0 + 0x18) & 0xffff);
    for (piVar12 = (int *)iVar8; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
      func_0x00055434(piVar12[1],iVar3 + uVar13 + 0x1f0,*(undefined2 *)(piVar12 + 2));
      uVar13 = *(ushort *)(piVar12 + 2) + uVar13 & 0xffff;
    }
    if (iVar8 != 0) {
      (**(code **)(*(int *)(_DAT_00030510 + 0xc) + 0x20))(iVar8,0);
      return;
    }
  }
  else {
    *(char *)(_DAT_00030190 + 0x1c) = *(char *)(_DAT_00030190 + 0x1c) + '\x01';
    uVar13 = (uint)*(ushort *)(iVar3 + 0x18);
    pcVar9 = (char *)(_DAT_000301b0 + 0x1a00);
    iVar6 = _DAT_000301b0 + _DAT_00030214;
    if (uVar13 != 0) {
      do {
        pbVar4 = _DAT_000304e4;
        iVar7 = (*(ushort *)(iVar3 + 0x18) - uVar13) + iVar3;
        cVar1 = *(char *)(iVar8 + 0x1e);
        pbVar14 = (byte *)(iVar7 + 0x1f0);
        if (cVar1 == '\0') {
          uVar5 = 1;
          if (*pbVar14 == 1) {
LAB_000302d4:
            *(undefined1 *)(iVar8 + 0x1e) = uVar5;
          }
LAB_0003023a:
          uVar13 = uVar13 - 1;
        }
        else {
          if (cVar1 == '\x01') {
            bVar2 = *pbVar14;
            if ((bVar2 & 0xf) != 8) {
LAB_000302d2:
              uVar5 = 0;
              goto LAB_000302d4;
            }
            if (*pcVar9 == '\0') {
              if ((bVar2 & 0xf0) == (*_DAT_000304e4 & 0xf0)) {
                *(undefined1 *)(iVar8 + 0x1a) = 0;
                *(undefined1 *)(iVar8 + 0x1e) = 2;
              }
              if ((*pbVar14 & 0xf0) == (pbVar4[1] & 0xf0)) {
                *(undefined1 *)(iVar8 + 0x1a) = 1;
                *(undefined1 *)(iVar8 + 0x1e) = 2;
              }
              if ((*pbVar14 & 0xf0) == (pbVar4[2] & 0xf0)) {
                *(undefined1 *)(iVar8 + 0x1a) = 2;
                *(undefined1 *)(iVar8 + 0x1e) = 2;
              }
              if ((*pbVar14 & 0xf0) == (pbVar4[3] & 0xf0)) {
                *(undefined1 *)(iVar8 + 0x1a) = 3;
                *(undefined1 *)(iVar8 + 0x1e) = 2;
              }
              else if (*(char *)(iVar8 + 0x1e) != '\x02') goto LAB_000302d2;
              *pcVar9 = '\x01';
            }
            else {
              if ((bVar2 & 0xf0) != (_DAT_000304e4[*(byte *)(iVar8 + 0x1a)] & 0xf0))
              goto LAB_000302d2;
              *(undefined1 *)(iVar8 + 0x1e) = 2;
            }
            *(byte *)(iVar8 + 0x1a) = *(char *)(iVar8 + 0x1a) + 1U & 3;
            goto LAB_0003023a;
          }
          if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
            uVar10 = (uint)*(byte *)(iVar8 + 0x1f);
            if (uVar10 < 8) {
              uVar11 = 8 - uVar10;
              if (uVar13 <= 8 - uVar10) {
                uVar11 = uVar13;
              }
              func_0x00055434(uVar10 + iVar3 + 0x860,iVar7 + 0x22c,uVar11);
            }
            uVar11 = (uint)*(byte *)(iVar8 + 0x1f);
            uVar10 = (uint)*(byte *)((uint)*(byte *)(iVar8 + 0x18) * 0xc + _DAT_000304e8 + 10);
            if (uVar11 + uVar13 < uVar10) {
              if (*(char *)(_DAT_0003050c + 0x16) == '\x03') {
                *(undefined1 *)(iVar8 + 0x1e) = 3;
              }
              func_0x00055434((uint)*(byte *)(iVar8 + 0x1f) + iVar3 + 0x730,pbVar14,uVar13);
              *(char *)(iVar8 + 0x1f) = *(char *)(iVar8 + 0x1f) + (char)uVar13;
              break;
            }
            func_0x00055434(uVar11 + iVar3 + 0x730,pbVar14,uVar10 - uVar11);
            iVar7 = 0x72;
            if (*(char *)(iVar8 + 0x1e) == '\x03') {
              (*(code *)*_DAT_000304f0)(iVar6,0x72);
            }
            else {
              iVar7 = (*(code *)*_DAT_000304ec)();
            }
            FUN_000f6f50(iVar6,*(undefined1 *)
                                   ((uint)*(byte *)(iVar8 + 0x18) * 0xc + _DAT_000304e8 + 9));
            (*(code *)*_DAT_000304f4)();
            *(undefined1 *)(iVar8 + 0x1e) = 0;
            if (iVar7 == 0) {
              uVar13 = (*(byte *)(iVar8 + 0x1f) + uVar13) -
                       (uint)*(byte *)((uint)*(byte *)(iVar8 + 0x18) * 0xc + _DAT_000304e8 + 10);
              if (uVar13 != 0) {
                uVar13 = uVar13 - 1;
              }
            }
            else {
              (*(code *)*_DAT_00030508)(10,0,0x304f8);
            }
            *(undefined1 *)(iVar8 + 0x1c) = 0;
            *(undefined1 *)(iVar8 + 0x1f) = 0;
          }
        }
      } while (uVar13 != 0);
    }
    if (*(byte *)(iVar8 + 0x1d) <= *(byte *)(iVar8 + 0x1c)) {
      (*(code *)*_DAT_000304f0)(iVar6,0x72);
      FUN_000f6f50(iVar6,*(undefined1 *)((uint)*(byte *)(iVar8 + 0x18) * 0xc + _DAT_000304e8 + 9)
                     );
      (*(code *)*_DAT_000304f4)();
      *(undefined1 *)(iVar8 + 0x1c) = 0;
      *pcVar9 = '\0';
    }
  }
  return;
}
