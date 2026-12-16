// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e29fa0、coprocessor_movefromRt、FUN_41e2a074、ExclusiveAccess、hasExclusiveAccess，使用字符串 "passwd"，并访问全局量 DAT_41e64290，根据条件分支处理。
// 名称：FUN_41e27bb0
// 地址：0x41e27bb0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e27bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,void *param_5
                ,uint param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  void *__src;
  int *piVar9;
  int iVar10;
  size_t __n;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_74;
  int local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_74 = 0;
  piVar5 = (int *)FUN_41e29fa0(0xb,"passwd",&DAT_41e64290,&local_50);
  iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    if (piVar5 == (int *)0xffffffff) goto LAB_41e27ca0;
    iVar6 = FUN_41e2a074(param_3,param_1,param_2,piVar5,0x24);
    if (iVar6 == 0) goto LAB_41e27ca0;
    iVar14 = *piVar5;
    local_4c = *(undefined4 *)(iVar6 + 0x18);
    local_48 = *(int *)(iVar6 + 0x1c);
    local_44 = *(int *)(iVar6 + 0x20);
    local_40 = *(int *)(iVar6 + 0x24);
    local_3c = *(int *)(iVar6 + 0x28);
    local_38 = *(int *)(iVar6 + 0x2c);
    local_34 = *(int *)(iVar6 + 0x30);
    local_30 = *(int *)(iVar6 + 0x34);
    local_2c = *(int *)(iVar6 + 0x38);
    if (*(int *)(iVar14 + 8) == local_50) {
      __src = (void *)(iVar6 + 0x3c);
      iVar14 = -1;
      uVar12 = iVar6 + 0x18 + *(int *)(iVar6 + 4);
      goto LAB_41e27cc0;
    }
    iVar6 = -2;
    while( true ) {
      iVar14 = *(int *)(iVar14 + 8);
      if (local_50 == iVar14) {
        piVar9 = piVar5 + 3;
        goto LAB_41e27c36;
      }
      local_50 = iVar14;
      if (((-1 < iVar14 << 0x1f) && (local_74 = local_74 + 1, local_74 != 5)) && (iVar6 != -1))
      break;
      piVar9 = piVar5 + 3;
      do {
        iVar14 = piVar5[3];
        do {
          ExclusiveAccess(piVar9);
          bVar15 = *piVar9 == iVar14;
          if (!bVar15) goto LAB_41e27c8e;
          bVar15 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar15);
        *piVar9 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        bVar15 = true;
LAB_41e27c8e:
      } while (!bVar15);
      if (iVar14 == 1) {
        FUN_41e29d18(piVar5);
      }
      if (iVar6 == -1) {
        return -1;
      }
      piVar5 = (int *)0xffffffff;
LAB_41e27ca0:
      iVar14 = FUN_41e2a164(param_1,param_2,param_3,&local_4c,0x24);
      if (iVar14 == -1) {
        DAT_41e64738 = 1;
        iVar6 = -1;
      }
      else {
        uVar12 = 0xffffffff;
        __src = (void *)0x0;
LAB_41e27cc0:
        iVar4 = local_2c;
        iVar3 = local_30;
        iVar2 = local_34;
        iVar1 = local_40;
        iVar6 = local_44;
        *param_7 = 0;
        if (local_48 == -1) {
          DAT_41e64738 = 1;
          iVar6 = -1;
        }
        else if (local_48 == 1) {
          iVar11 = (int)param_5 + local_44 + local_40;
          iVar7 = iVar11 + local_34;
          iVar13 = iVar7 + local_30;
          param_4[1] = (int)param_5 + local_44;
          *param_4 = (int)param_5;
          param_4[5] = iVar7;
          __n = (local_2c + iVar13) - (int)param_5;
          param_4[4] = iVar11;
          param_4[6] = iVar13;
          param_4[2] = local_3c;
          param_4[3] = local_38;
          if (uVar12 < (int)__src + __n) {
LAB_41e27db8:
            iVar6 = -1;
          }
          else if (param_6 < __n) {
            iVar6 = 0x22;
            *(undefined4 *)((undefined *)0x8 + iVar10) = 0x22;
          }
          else if (__src == (void *)0x0) {
            sVar8 = FUN_41e29b78(iVar14,param_5);
            if (__n == sVar8) goto LAB_41e27e00;
            iVar6 = 2;
            *(undefined4 *)((undefined *)0x8 + iVar10) = 2;
          }
          else {
            memcpy(param_5,__src,__n);
            if (((*(char *)(*param_4 + iVar6 + -1) == '\0') &&
                (*(char *)(param_4[1] + iVar1 + -1) == '\0')) &&
               ((*(char *)(param_4[4] + iVar2 + -1) == '\0' &&
                ((*(char *)(param_4[5] + iVar3 + -1) == '\0' &&
                 (*(char *)(param_4[6] + iVar4 + -1) == '\0')))))) {
LAB_41e27e00:
              iVar6 = 0;
              *param_7 = (int)param_4;
            }
            else {
              if (*(int *)(*piVar5 + 8) == local_50) goto LAB_41e27db8;
              iVar6 = -2;
            }
          }
        }
        else {
          iVar6 = 0;
          *(undefined4 *)((undefined *)0x8 + iVar10) = 0;
        }
        if (iVar14 != -1) {
          __close_nocancel(iVar14);
        }
      }
      if (piVar5 == (int *)0xffffffff) {
        return iVar6;
      }
      iVar14 = *piVar5;
    }
  } while( true );
LAB_41e27c36:
  iVar10 = piVar5[3];
  do {
    ExclusiveAccess(piVar9);
    bVar15 = *piVar9 == iVar10;
    if (!bVar15) goto LAB_41e27c4e;
    bVar15 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar15);
  *piVar9 = iVar10 + -1;
  DataMemoryBarrier(0x1b);
  bVar15 = true;
LAB_41e27c4e:
  if (bVar15) {
    if (iVar10 == 1) {
      FUN_41e29d18(piVar5);
      return iVar6;
    }
    return iVar6;
  }
  goto LAB_41e27c36;
}
