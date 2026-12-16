// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00067164、FUN_000659e0，操作全局量 LAB_0006721c、LAB_0006722e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000671a8
// 地址：0x671a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000671a8(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  void *__dest;
  uint uVar10;
  uint uVar11;

  uVar9 = (uint)*(byte *)(param_1 + 0x15b1);
  iVar7 = uVar9 + 0x572;
  uVar8 = *(uint *)(param_1 + iVar7 * 4 + 4);
  if (*(int *)(param_1 + 0x96c) == 0x2a) {
    uVar5 = *(uint *)(param_1 + 0x8dc);
  }
  else if (((88000 < *(int *)(param_1 + 0x8d0) - 8000U) ||
           (uVar5 = *(uint *)(param_1 + 0x8dc), 7 < uVar5)) || (2 < *(uint *)(param_1 + 0x8e0))) {
    iVar2 = -0x3d6;
    goto LAB_0006721c;
  }
  if (((uVar5 == 7) && (*(int *)(param_1 + 0x15e4) == -1)) && (*(int *)(param_1 + 0x15dc) == 0)) {
    if (*(int *)(param_1 + 0x15e0) == 0) {
      if (*(int *)(param_1 + 0x15d8) == 0) goto LAB_0006722e;
    }
    else if (*(int *)(param_1 + 0x15e0) == 1) {
LAB_0006722e:
      if ((*(char *)(param_1 + 0x15b5) != '\x01') &&
         ((*(byte *)(param_1 + 0x15b4) == 0 || (*(byte *)(param_1 + 0x15b4) - 2 < 2)))) {
        iVar7 = *(int *)(param_1 + 0x15c8);
        uVar5 = 0;
        if ((uVar8 & 0x80) != 0) {
          uVar5 = 0x10;
        }
        *(undefined4 *)(param_1 + 0x15c8) = 0;
        if ((int)(uVar8 << 0x12) < 0) {
          uVar5 = uVar5 | 0xfff00;
        }
        if ((int)(uVar8 << 0xb) < 0) {
          uVar5 = uVar5 | 0x200000;
        }
        if (((int)(uVar8 << 0x1f) < 0) ||
           (iVar2 = uVar9 * 0xc0 + param_1, *(int *)(param_1 + 0x96c) != *(int *)(iVar2 + 0x8a8))) {
          uVar10 = uVar5 | 0xffff00;
        }
        else {
          uVar4 = (uVar8 & 0x3f) >> 5;
          if ((int)(uVar8 << 0x1a) < 0) {
            uVar5 = uVar5 | 0x500;
            bVar1 = false;
            if (iVar7 != 0) {
              bVar1 = true;
            }
LAB_00067392:
            uVar10 = uVar5 | 0x200;
            uVar11 = uVar5 | 0xa00;
            uVar4 = 1;
            if (bVar1) {
              uVar10 = uVar5 | 0x2a00;
              uVar4 = 1;
LAB_0006735c:
              uVar10 = uVar10 | 0x4000;
            }
            else {
LAB_00067348:
              if (*(int *)(uVar9 * 0xc0 + param_1 + 0x818) != 7) {
                uVar10 = uVar10 | 0x2800;
                goto LAB_0006735c;
              }
              iVar6 = *(int *)(param_1 + 0x8d0);
LAB_00067404:
              uVar10 = uVar11;
              if (iVar6 != *(int *)(uVar9 * 0xc0 + param_1 + 0x80c)) {
                uVar10 = uVar11 | 0x2000;
              }
              if (*(int *)(uVar9 * 0xc0 + param_1 + 0x82c) != *(int *)(param_1 + 0x8f0))
              goto LAB_0006735c;
            }
            if (uVar4 == 0) {
              iVar6 = *(int *)(param_1 + 0x8d0);
              goto LAB_00067366;
            }
LAB_00067374:
            uVar10 = uVar10 | 0x8000;
          }
          else {
            if ((*(int *)(iVar2 + 0x818) != 7) ||
               (iVar6 = *(int *)(param_1 + 0x8d0), *(int *)(iVar2 + 0x80c) != iVar6)) {
              if (iVar7 != 0) {
                bVar1 = true;
                uVar5 = uVar5 | 0x500;
                goto LAB_00067392;
              }
              if (*(int *)(uVar9 * 0xc0 + param_1 + 0x818) == 7) {
                iVar6 = *(int *)(param_1 + 0x8d0);
                uVar5 = uVar5 | 0x500;
                goto LAB_000673de;
              }
              uVar10 = uVar5 | 0x700;
LAB_00067344:
              uVar11 = uVar10 | 0x800;
              goto LAB_00067348;
            }
            if (iVar7 != 0) {
              bVar1 = true;
              goto LAB_00067392;
            }
LAB_000673de:
            iVar7 = uVar9 * 0xc0 + param_1;
            if ((*(int *)(iVar7 + 0x80c) != iVar6) ||
               (*(int *)(iVar7 + 0x828) != *(int *)(param_1 + 0x8ec))) {
              uVar10 = uVar5 | 0x200;
              if (*(int *)(uVar9 * 0xc0 + param_1 + 0x80c) == iVar6) goto LAB_00067446;
              uVar11 = uVar5 | 0xa00;
              goto LAB_00067404;
            }
            uVar10 = uVar5;
LAB_00067446:
            iVar7 = uVar9 * 0xc0 + param_1;
            if (*(int *)(iVar7 + 0x830) != *(int *)(param_1 + 0x8f4)) goto LAB_00067344;
            if (*(int *)(param_1 + 0x8f0) != *(int *)(iVar7 + 0x82c)) goto LAB_0006735c;
LAB_00067366:
            iVar7 = uVar9 * 0xc0 + param_1;
            if ((*(int *)(iVar7 + 0x80c) != iVar6) ||
               (*(int *)(iVar7 + 0x810) != *(int *)(param_1 + 0x8d4))) goto LAB_00067374;
          }
          if ((uVar10 & 0x10) != 0) {
            uVar10 = uVar10 | 0x20000;
          }
        }
        __dest = (void *)(uVar9 * 0xc0 + param_1 + 0x808);
        memcpy(__dest,(void *)(param_1 + 0x8cc),0xc0);
        uVar3 = FUN_00067164(__dest,*(undefined4 *)(uVar9 * 0xc0 + param_1 + 0x80c));
        iVar2 = FUN_000659e0(*(undefined4 *)(param_1 + 0x8c8),
                             (uint)*(byte *)(param_1 + 0x15b1) * 0xbfc + param_1 + 0x990,__dest,
                             uVar3,*(undefined4 *)(param_1 + 0x15c8),param_1 + 0x15b4,uVar10);
        uVar9 = (uint)*(byte *)(param_1 + 0x15b1);
        iVar7 = uVar9 + 0x572;
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + (uVar9 + 0x574) * 4 + 4) = 1;
          *(undefined4 *)(param_1 + (uVar9 + 0x572) * 4 + 4) = 0;
          return 0;
        }
        goto LAB_0006721c;
      }
    }
  }
  iVar2 = -0x3d7;
LAB_0006721c:
  *(uint *)(param_1 + iVar7 * 4 + 4) = uVar8;
  return iVar2;
}
