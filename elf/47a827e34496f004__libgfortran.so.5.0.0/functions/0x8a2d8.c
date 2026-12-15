// 功能：实现 _gfortran_st_backspace：处理相关业务逻辑；调用 block、FUN_00091a8c、FUN_0009792c、_gfortran_generate_error、FUN_00097cbc，使用字符串 "Cannot BACKSPACE a file opened for DIRECT acc…"，并访问全局量 DAT_000c49c4，根据条件分支处理。
// 名称：_gfortran_st_backspace
// 地址：0x8a2d8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008a4d2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_st_backspace(int param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int extraout_r1;
  code *pcVar7;
  int extraout_r1_00;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 local_60;
  uint local_38;
  uint uStack_34;

  FUN_00091a8c();
  iVar3 = FUN_0009792c(*(undefined4 *)(param_1 + 4));
  if (iVar3 == 0) {
    _gfortran_generate_error(param_1,0x138d,0);
    return;
  }
  if (*(int *)(iVar3 + 0x2c) == 1) {
    _gfortran_generate_error(param_1,0x1389,"Cannot BACKSPACE a file opened for DIRECT access");
    FUN_00097cbc(iVar3);
    return;
  }
  if ((*(int *)(iVar3 + 0x2c) == 3) && (*(int *)(iVar3 + 0x3c) == 1)) {
    _gfortran_generate_error(param_1,0x1389,"Cannot BACKSPACE an unformatted stream file");
    FUN_00097cbc(iVar3);
    return;
  }
  if (*(int *)(iVar3 + 0xc4) == 0) {
    bVar2 = false;
    iVar4 = *(int *)(iVar3 + 0x3c);
  }
  else {
    iVar4 = FUN_0009d3e8(param_1);
    if (iVar4 != 0) {
      return;
    }
    bVar2 = true;
    pthread_mutex_lock(*(pthread_mutex_t **)(iVar3 + 0xc4));
    iVar4 = *(int *)(iVar3 + 0x3c);
  }
  if ((iVar4 == 0) && (iVar4 = FUN_0009ca9c(iVar3), iVar4 != 0)) {
    (**(code **)(**(int **)(iVar3 + 4) + 8))();
    iVar4 = *(int *)(iVar3 + 0x24);
    piVar5 = *(int **)(iVar3 + 4);
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x24);
    piVar5 = *(int **)(iVar3 + 4);
  }
  if (iVar4 == 2) {
    *(undefined4 *)(iVar3 + 0x44) = 2;
    iVar4 = *piVar5;
    *(undefined4 *)(iVar3 + 0x24) = 1;
    (**(code **)(iVar4 + 0x18))();
  }
  else {
    lVar13 = (**(code **)(*piVar5 + 0xc))();
    if (lVar13 == 0) {
      *(undefined4 *)(iVar3 + 0x44) = 1;
    }
    else {
      if (*(int *)(iVar3 + 0x28) == 1) {
        if (*(int *)(iVar3 + 0x20) != 0) {
          FUN_00097d64(iVar3);
        }
        *(undefined4 *)(iVar3 + 0x20) = 0;
        uVar14 = (**(code **)(**(int **)(iVar3 + 4) + 0xc))();
        uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
        FUN_00097cd8(iVar3,uVar8,(int)uVar14,uVar8,param_1);
        *(undefined4 *)(iVar3 + 0x28) = 0;
      }
      if (*(int *)(iVar3 + 0x3c) == 0) {
        FUN_0008a1ec(param_1,iVar3);
      }
      else {
        if (DAT_000c49c4 == 0) {
          uVar11 = 4;
          local_60 = 8;
          uVar12 = 0xfffffffc;
          iVar4 = -1;
        }
        else {
          uVar12 = -DAT_000c49c4;
          local_60 = VectorShiftRight(CONCAT44(DAT_000c49c4 << 1,DAT_000c49c4 << 1),0x20);
          iVar4 = (int)(uVar12 & ~DAT_000c49c4) >> 0x1f;
          uVar11 = DAT_000c49c4;
        }
        do {
          pcVar7 = *(code **)(**(int **)(iVar3 + 4) + 8);
          (*pcVar7)(*(int **)(iVar3 + 4),pcVar7,uVar12,iVar4,1);
          if ((extraout_r1_00 < 0) ||
             (uVar6 = (**(code **)**(undefined4 **)(iVar3 + 4))
                                (*(undefined4 **)(iVar3 + 4),&local_38,uVar11), uVar6 != uVar11)) {
LAB_0008a546:
            _gfortran_generate_error(param_1,5000,0);
            goto LAB_0008a4be;
          }
          if (*(int *)(iVar3 + 0x50) == 0) {
            uVar10 = local_38;
            if (uVar11 == 4) {
              uVar6 = (int)local_38 >> 0x1f;
            }
            else {
              if (uVar11 != 8) {
LAB_0008a59a:
                    /* WARNING: Subroutine does not return */
                _gfortran_runtime_error("Illegal value for record marker");
              }
              uVar6 = uStack_34;
            }
          }
          else if (uVar11 == 4) {
            uVar10 = local_38 << 0x18 | (local_38 >> 8 & 0xff) << 0x10 |
                     (local_38 >> 0x10 & 0xff) << 8 | local_38 >> 0x18;
            uVar6 = (int)uVar10 >> 0x1f;
          }
          else {
            if (uVar11 != 8) goto LAB_0008a59a;
            uVar10 = uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 |
                     (uStack_34 >> 0x10 & 0xff) << 8 | uStack_34 >> 0x18;
            uVar6 = local_38 << 0x18 | (local_38 >> 8 & 0xff) << 0x10 |
                    (local_38 >> 0x10 & 0xff) << 8 | local_38 >> 0x18;
          }
          uVar1 = (int)uVar6 >> 0x1f;
          uVar9 = uVar1 - (uVar1 ^ uVar10);
          pcVar7 = *(code **)(**(int **)(iVar3 + 4) + 8);
          (*pcVar7)(*(int **)(iVar3 + 4),pcVar7,uVar9 - (uint)local_60,
                    (((uVar1 - (uVar1 ^ uVar6)) - (uint)(uVar1 < (uVar1 ^ uVar10))) - local_60._4_4_
                    ) - (uint)(uVar9 < (uint)local_60),1);
          if (extraout_r1 < 0) goto LAB_0008a546;
        } while ((int)uVar6 < 0);
        iVar4 = *(int *)(iVar3 + 0x90);
        *(int *)(iVar3 + 0x90) = iVar4 + -1;
        *(uint *)(iVar3 + 0x94) = *(int *)(iVar3 + 0x94) + -1 + (uint)(iVar4 != 0);
      }
LAB_0008a4be:
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined4 *)(iVar3 + 0x44) = 3;
      *(undefined8 *)(iVar3 + 0xa0) = 0;
      *(undefined4 *)(iVar3 + 0x18) = 0;
    }
  }
  FUN_00097cbc(iVar3);
  if (*(pthread_mutex_t **)(iVar3 + 0xc4) == (pthread_mutex_t *)0x0) {
    bVar2 = false;
  }
  if (bVar2) {
    pthread_mutex_unlock(*(pthread_mutex_t **)(iVar3 + 0xc4));
  }
  return;
}
