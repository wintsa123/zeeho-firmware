// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022ab8、FUN_00023b80、regular_file、open64、free，使用字符串 "regular_file(): Bad action"，并访问全局量 DAT_000b1830，按多分支选择处理路径。
// 名称：FUN_00098f38
// 地址：0x98f38
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00098f38(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  size_t sVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint __oflag;
  uint uVar10;
  bool bVar11;
  char *local_48 [2];
  undefined8 local_40;
  undefined8 local_38;

  if (*(int *)(param_2 + 0x1c) != 3) {
    pcVar3 = (char *)FUN_00022ab8(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28));
    if (3 < *(uint *)(param_2 + 4)) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(param_1,"regular_file(): Bad action");
    }
    uVar9 = *(uint *)(&DAT_000b1830 + *(uint *)(param_2 + 4) * 4);
    switch(*(undefined4 *)(param_2 + 0x1c)) {
    case 0:
      __oflag = 0x80040;
      if (uVar9 == 0) {
        uVar10 = 0;
        __oflag = 0x80000;
      }
      else {
        uVar10 = 0x40;
      }
      break;
    case 1:
      __oflag = 0x80000;
      uVar10 = 0;
      break;
    case 2:
      uVar10 = 0xc0;
      __oflag = 0x800c0;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(param_1,"regular_file(): Bad status");
    case 4:
      uVar10 = 0x240;
      __oflag = 0x80240;
    }
    do {
      uVar5 = open64(pcVar3,uVar9 | __oflag,0x1b6);
      if (uVar5 != 0xffffffff) {
        if (*(int *)(param_2 + 4) != 3) {
          free(pcVar3);
          if ((int)uVar5 < 0) {
            return 0;
          }
          goto joined_r0x0009901c;
        }
        if ((int)uVar5 < 0) {
          puVar8 = (uint *)__errno_location();
          uVar5 = *puVar8;
          goto LAB_0009912a;
        }
        *(undefined4 *)(param_2 + 4) = 2;
        goto LAB_00099010;
      }
      puVar8 = (uint *)__errno_location();
      uVar5 = *puVar8;
    } while (uVar5 == 4);
    if (*(int *)(param_2 + 4) == 3) {
LAB_0009912a:
      if ((uVar5 < 0x1f) && ((int)((0x40002002U >> (uVar5 & 0xff)) << 0x1f) < 0)) {
        if (*(int *)(param_2 + 0x1c) == 0) {
          __oflag = uVar10 & 0xffffffbf | 0x80000;
        }
        do {
          uVar5 = open64(pcVar3,__oflag,0x1b6);
          if (uVar5 != 0xffffffff) {
            if (-1 < (int)uVar5) {
              *(undefined4 *)(param_2 + 4) = 0;
              goto LAB_00099010;
            }
            uVar9 = *puVar8;
            break;
          }
          uVar9 = *puVar8;
        } while (uVar9 == 4);
        bVar11 = 0xc < uVar9;
        if (uVar9 != 0xd) {
          bVar11 = uVar9 != 1;
        }
        if (!bVar11 || (uVar9 == 0xd || uVar9 == 2)) {
LAB_000991a4:
          uVar5 = open64(pcVar3,uVar10 | 0x80001,0x1b6);
          if (uVar5 == 0xffffffff) goto LAB_0009919e;
          if (-1 < (int)uVar5) {
            *(undefined4 *)(param_2 + 4) = 1;
LAB_00099010:
            free(pcVar3);
            goto joined_r0x0009901c;
          }
        }
      }
    }
LAB_0009910c:
    free(pcVar3);
    return 0;
  }
  uVar4 = secure_getenv("TMPDIR");
  uVar5 = FUN_000983c4(uVar4,local_48);
  if (uVar5 == 0xffffffff) {
    uVar5 = FUN_000983c4(&DAT_000b17c0,local_48);
  }
  pcVar3 = local_48[0];
  *(char **)(param_1 + 0x2c) = local_48[0];
  sVar6 = strlen(local_48[0]);
  *(size_t *)(param_1 + 0x28) = sVar6;
  if (*(int *)(param_2 + 4) == 3) {
    if (*(int *)(param_2 + 0x48) == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 0;
    }
    *(undefined4 *)(param_2 + 4) = uVar4;
  }
  if ((int)uVar5 < 0) {
    return 0;
  }
  unlink(pcVar3);
joined_r0x0009901c:
  if (uVar5 == 0) {
    bVar11 = true;
    uVar5 = dup(0);
    if (uVar5 == 1) {
LAB_000990fa:
      bVar2 = true;
      uVar5 = dup(1);
    }
    else {
      bVar2 = false;
    }
  }
  else {
    bVar11 = false;
    if (uVar5 == 1) goto LAB_000990fa;
    bVar2 = false;
  }
  if (uVar5 == 2) {
    bVar1 = true;
    uVar5 = dup(2);
    if (!bVar11) goto LAB_00099034;
LAB_00099096:
    close(0);
    if (!bVar2) goto LAB_00099036;
LAB_00099084:
    close(1);
    if (bVar1) {
LAB_0009908e:
      close(2);
    }
  }
  else {
    bVar1 = false;
    if (bVar11) goto LAB_00099096;
LAB_00099034:
    if (bVar2) goto LAB_00099084;
LAB_00099036:
    if (bVar1) goto LAB_0009908e;
  }
  if (2 < uVar5) {
    local_48[0] = (char *)((uint)local_48[0] & 0xffff);
    local_40 = 0;
    local_38 = 0;
    if (*(int *)(param_2 + 0x40) == 0) {
      if (*(int *)(param_2 + 4) == 0) {
        _gfortran_generate_error(param_1,0x138f,"Cannot set write lock on file opened for READ");
        return 0;
      }
      local_48[0] = (char *)0x1;
      iVar7 = fcntl64(uVar5,0xd,local_48);
    }
    else {
      if (*(int *)(param_2 + 0x40) != 1) goto LAB_0009906c;
      local_48[0] = (char *)0x0;
      iVar7 = fcntl64(uVar5,0xd,local_48);
    }
    if (iVar7 < 0) {
      return 0;
    }
  }
LAB_0009906c:
  uVar4 = FUN_00098be4(uVar5,*(int *)(param_2 + 0x10) == 1);
  return uVar4;
LAB_0009919e:
  if (*puVar8 != 4) goto LAB_0009910c;
  goto LAB_000991a4;
}
