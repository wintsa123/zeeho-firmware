// 功能：QCA6125 补丁 0x23a1e，通过 0x14230 槽按长度 0x15 核对输入，匹配时解包字段并选择处理分支，经 0x15110 槽提交结果。
// 名称：FUN_000e909e
// 地址：0xe909e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x23a1e 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e909e(undefined2 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  ushort *puVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  ushort uVar14;
  undefined4 in_stack_ffffffc0;
  uint uVar15;
  undefined2 uVar16;
  int iStack_38;
  ushort uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;

  uVar16 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  iStack_2c = *_DAT_00023b38;
  uVar2 = *param_1;
  uVar13 = 0;
  iStack_1c = iStack_2c;
  iVar8 = (*(code *)*_DAT_00023b4c)(param_1,_DAT_00023b48,0x15);
  if (iVar8 == 0) goto LAB_00023c5a;
  if ((*(char *)(_DAT_00023b50 + 0x16) == '\0') && (iVar8 = func_0x0005547c(), iVar8 == 0)) {
    if (*(char *)(_DAT_00023b58 + 0x18) == '\x02') {
      iVar8 = (*(code *)*_DAT_00023b54)(2,uVar2,0xd);
    }
    else if (*(char *)((int)param_1 + 3) == '\x03') {
      uVar14 = *(ushort *)((int)param_1 + 5) & 0xfff;
      uVar15 = CONCAT22(uVar16,*(ushort *)((int)param_1 + 5)) & 0xffff0fff;
      iVar8 = (*(code *)*_DAT_00023b5c)(uVar14,&iStack_38);
      puVar3 = _DAT_00023b2c;
      if (iVar8 == 0) {
        if (*(char *)(iStack_38 + 0x1e6) != 'J') {
          *(undefined1 *)(_DAT_00023b2c + 6) = 0;
          *(undefined1 *)((int)puVar3 + 0xd) = 1;
          *(undefined1 *)(puVar3 + 7) = 0;
          *puVar3 = uVar14;
          FUN_000e7a4a(1);
          uVar16 = (undefined2)(uVar15 >> 0x10);
          goto LAB_00023ad2;
        }
        iVar8 = 2;
      }
      iVar8 = (*(code *)*_DAT_00023f6c)(2,uVar2,iVar8,(code *)*_DAT_00023f6c,uVar15);
    }
    else {
LAB_00023ad2:
      iVar9 = _DAT_00023b64;
      iVar8 = _DAT_00023b60;
      pcVar4 = _DAT_00023b44;
      iStack_30 = _DAT_00023b60;
      if (*(char *)((int)param_1 + 3) == '\x04') {
        *_DAT_00023f70 = 0;
        iVar11 = 0x12;
        if ((uint)*(byte *)(param_1 + 2) < (uint)*(byte *)(iVar9 + 0x1e)) {
          iVar11 = 0;
          iStack_38 = _DAT_00023f74[(uint)*(byte *)(param_1 + 2) * 10];
          if (iStack_38 == 0) {
            iVar11 = 2;
          }
          if ((*(byte *)(iStack_38 + 0x2b6) & 1) == 0) {
            iVar11 = 0x1f;
          }
          if ((int)((uint)*(byte *)(iStack_38 + 0x2b6) << 0x1e) < 0) {
            iVar11 = 0xc;
          }
          if ((*(char *)(iVar8 + 0xd) == '\n') && (*(char *)(iVar8 + 0xe) == '\0')) {
            iVar11 = 0xc;
          }
          else if (iVar11 == 0) {
LAB_00023c54:
            func_0x00055488(param_1);
            goto LAB_00023c5a;
          }
        }
        iVar8 = (*(code *)*_DAT_00023f6c)(2,uVar2,iVar11);
      }
      else {
        if (*(char *)((int)param_1 + 3) == '\t') {
          if (((*_DAT_00023f74 != 0) && ((int)((uint)*(byte *)(*_DAT_00023f74 + 0x2b6) << 0x1e) < 0)
              ) || ((_DAT_00023f74[10] != 0 &&
                    ((int)((uint)*(byte *)(_DAT_00023f74[10] + 0x2b6) << 0x1e) < 0)))) {
            uVar12 = 0xc;
LAB_00023c1a:
            iVar8 = (*(code *)*_DAT_00023f6c)(2,uVar2,uVar12);
            goto joined_r0x00023bd2;
          }
          cVar10 = *(char *)(param_1 + 2);
          if ((((cVar10 != '\x02') && (cVar10 != '\0')) && (cVar10 != '\b')) &&
             ((cVar10 != '\n' && (cVar10 != '\t')))) {
            if (cVar10 != '\x04') {
              uVar12 = 0x12;
              goto LAB_00023c1a;
            }
            if (*_DAT_00023b44 == '\x7f') {
              FUN_000ee52a();
              goto LAB_00023c36;
            }
          }
          FUN_000ee558();
        }
LAB_00023c36:
        iVar8 = _DAT_00023f84;
        cVar10 = *(char *)((int)param_1 + 3);
        if (cVar10 == '\n') {
          uVar12 = FUN_000e8ae2(param_1);
          iVar8 = (*(code *)*_DAT_00023f6c)(2,uVar2,uVar12);
        }
        else if (cVar10 == '\x10') {
          uVar13 = CONCAT22(uVar16,param_1[4]) & 0xffff0fff;
          iVar9 = (*(code *)*_DAT_00023f78)(param_1[4] & 0xfff,&iStack_38);
          iVar8 = _DAT_00023f7c;
          if (iVar9 == 0) {
            if ((*(char *)(iStack_38 + 0x1e6) == 'J') && (*(int *)(iStack_38 + 0x300) << 0x1e < 0))
            {
              iVar9 = 2;
            }
            else {
              cVar10 = *(char *)(param_1 + 2);
              if (((cVar10 == '\0') ||
                  ((((cVar10 == '\x02' || (cVar10 == '\b')) || (cVar10 == '\n')) ||
                   ((cVar10 == '\t' || (cVar10 == '\x04')))))) || (cVar10 == '\v')) {
                *(undefined1 *)((uint)*(byte *)(iStack_38 + 0x1f2) * 0x50 + _DAT_00023f7c + 0x10) =
                     *(undefined1 *)((int)param_1 + 5);
                *(undefined1 *)((uint)*(byte *)(iStack_38 + 0x1f2) * 0x50 + iVar8 + 0x11) =
                     *(undefined1 *)(param_1 + 3);
                FUN_00116af2(iStack_38);
                *(undefined1 *)((uint)*(byte *)(iStack_38 + 0x1f2) * 0x50 + iVar8 + 0x45) = 1;
              }
              else {
                iVar9 = 0x12;
              }
            }
          }
          iVar8 = (*(code *)*_DAT_00023f6c)(2,uVar2,iVar9,(code *)*_DAT_00023f6c,uVar13);
        }
        else if (cVar10 == '\x05') {
          uVar12 = 0x12;
          uStack_20 = 0;
          *(short *)(_DAT_00023f84 + 0x10) = (short)_DAT_00023f80;
          if (*(char *)(iVar8 + 0xc) == '\0') {
            if (((uint)*(byte *)(param_1 + 2) < (uint)*(byte *)(iVar9 + 0x1e)) &&
               (uVar12 = 2, _DAT_00023f74[(uint)*(byte *)(param_1 + 2) * 10] != 0)) {
              *(undefined1 *)(iVar8 + 0xf) = 1;
              (*(code *)*_DAT_00023f90)(*(undefined1 *)(param_1 + 2));
              goto LAB_00023c5a;
            }
          }
          else {
            *(undefined1 *)(iVar8 + 0xf) = 0;
            puVar6 = _DAT_00023f88;
            if (*(char *)(iVar9 + 0x1e) != '\0') {
              do {
                if (_DAT_00023f74[uVar13 * 10] != 0) {
                  *(undefined1 *)((int)&uStack_20 + uVar13) = 1;
                  *(char *)(_DAT_00023f84 + 0xf) = *(char *)(_DAT_00023f84 + 0xf) + '\x01';
                }
                iStack_24 = uVar13 * 2;
                (*(code *)*puVar6)((char)*(undefined2 *)(_DAT_00023f84 + iStack_24),2);
                if ((*(char *)(iStack_30 + 0xe) == '\n') && (*_DAT_00023f8c == '\x01')) {
                  (*(code *)*puVar6)((char)*(undefined2 *)(_DAT_00023f84 + iStack_24),8);
                }
                puVar7 = _DAT_00023f90;
                uVar13 = uVar13 + 1 & 0xff;
              } while (uVar13 < *(byte *)(iVar9 + 0x1e));
              if (*(char *)(_DAT_00023f84 + 0xf) != '\0') {
                uVar13 = 0;
                if (*(char *)(iVar9 + 0x1e) != '\0') {
                  do {
                    if (*(char *)((int)&uStack_20 + uVar13) != '\0') {
                      (*(code *)*puVar7)(uVar13);
                    }
                    uVar13 = uVar13 + 1 & 0xff;
                  } while (uVar13 < *(byte *)(iVar9 + 0x1e));
                }
                goto LAB_00023c5a;
              }
            }
            iVar8 = _DAT_00023f84;
            piVar5 = _DAT_00023f74;
            uVar13 = 0;
            uVar12 = 0;
            do {
              *(undefined1 *)(iVar8 + uVar13 + 0xd) = 0;
              if (piVar5[uVar13 * 10] != 0) {
                (*(code *)*_DAT_00023f94)(uVar13);
              }
              uVar13 = uVar13 + 1 & 0xff;
            } while (uVar13 < 2);
          }
          iVar8 = (*(code *)*_DAT_00023f6c)(2,uVar2,uVar12);
        }
        else {
          if (cVar10 == '\x11') {
            iVar8 = (*(code *)*_DAT_00023f6c)(7,uVar2,0);
            if (iVar8 != 0) {
              *(undefined1 *)(iVar8 + 6) = *(undefined1 *)((int)param_1 + 3);
              func_0x00055494(iVar8 + 7,_DAT_00023f98);
              (*(code *)*_DAT_00023f9c)(iVar8);
            }
            goto LAB_00023c5a;
          }
          if (cVar10 == '\x12') {
            uVar13 = CONCAT22(uVar16,*(ushort *)((int)param_1 + 5)) & 0xffff0fff;
            iVar8 = (*(code *)*_DAT_00023f78)(*(ushort *)((int)param_1 + 5) & 0xfff,&iStack_38);
            if (iVar8 == 0) {
              if ((*(byte *)(param_1 + 2) & 1) == 0) {
                if (-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1e)) goto LAB_00023e9e;
                cVar10 = '\x03';
              }
              else {
                cVar10 = '\x7f';
              }
              *pcVar4 = cVar10;
            }
LAB_00023e9e:
            iVar8 = (*(code *)*_DAT_00023f6c)(2,uVar2,iVar8,(code *)*_DAT_00023f6c,uVar13);
          }
          else if (cVar10 == '\x13') {
            bVar1 = *(byte *)(param_1 + 2);
            uVar12 = 0x12;
            if ((int)((uint)*(byte *)(_DAT_00023fa0 + 6) << 0x1e) < 0) {
              if ((bVar1 != 0) && (bVar1 < 3)) {
                FUN_000e6880((int)param_1 + 5,bVar1,0x12);
                uVar12 = 0;
              }
            }
            else {
              uVar12 = 0xc;
            }
            iVar8 = (*(code *)*_DAT_00023f6c)(2,uVar2,uVar12);
          }
          else {
            if (cVar10 != '\x14') goto LAB_00023c54;
            uVar13 = CONCAT22(uVar16,param_1[2]) & 0xffff0fff;
            iVar8 = (*(code *)*_DAT_00023f78)(param_1[2] & 0xfff,&iStack_38);
            uStack_34 = param_1[3];
            if (iVar8 == 0) {
              if (uStack_34 - 0x32 < 0x65) {
                *(ushort *)(pcVar4 + 2) = uStack_34;
                uVar12 = 0;
              }
              else {
                uVar12 = 0x12;
              }
            }
            else {
              uVar12 = 2;
            }
            iVar8 = (*(code *)*_DAT_00023f6c)(2,uVar2,uVar12,(code *)*_DAT_00023f6c,uVar13);
          }
        }
      }
    }
  }
  else {
    iVar8 = (*(code *)*_DAT_00023b54)(2,uVar2,0xd);
  }
joined_r0x00023bd2:
  if (iVar8 != 0) {
    *(undefined1 *)(iVar8 + 6) = *(undefined1 *)((int)param_1 + 3);
    (*(code *)*_DAT_00023f9c)();
  }
LAB_00023c5a:
  if (iStack_1c != iStack_2c) {
    func_0x00055410();
  }
  return;
}
