// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000948bc、FUN_000929a8、__aeabi_uldivmod、FUN_000929b8、FUN_00092964，使用字符串 "Value overflowed during integer read"，并访问全局量 LAB_00092ee8，按多分支选择处理路径。
// 名称：FUN_00092e30
// 地址：0x92e30
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00092e30(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint local_40;
  int iStack_3c;
  int local_30;
  char *local_2c [2];

  local_30 = *(int *)(param_2 + 0x10);
  local_2c[0] = (char *)FUN_000948bc(param_1,&local_30);
  if (local_2c[0] == (char *)0x0) {
    return;
  }
  if (local_30 != 0) {
    pcVar7 = local_2c[0];
    do {
      local_2c[0] = pcVar7 + 1;
      if (*pcVar7 != ' ') {
        if (*pcVar7 == '+') {
          local_2c[0] = pcVar7 + 1;
          bVar13 = false;
          iVar3 = local_30 + -1;
          if (local_30 + -1 == 0) goto LAB_00092ee8;
LAB_00092e8c:
          local_2c[0] = pcVar7 + 1;
          local_30 = local_30 + -1;
          switch(param_4) {
          case 1:
switchD_00092e96_caseD_1:
            local_40 = 0x7f;
            iStack_3c = 0;
            break;
          case 2:
            local_40 = 0x7fff;
            iStack_3c = 0;
            break;
          default:
switchD_00092e96_caseD_3:
                    /* WARNING: Subroutine does not return */
            FUN_000929a8();
          case 4:
switchD_00092e96_caseD_4:
            local_40 = 0x7fffffff;
            iStack_3c = 0;
            break;
          case 8:
switchD_00092e96_caseD_8:
            local_40 = 0xffffffff;
            iStack_3c = 0x7fffffff;
          }
          if (bVar13) {
            bVar14 = 0xfffffffe < local_40;
            local_40 = local_40 + 1;
            iStack_3c = iStack_3c + (uint)bVar14;
          }
        }
        else {
          if (*pcVar7 == '-') {
            local_2c[0] = pcVar7 + 1;
            bVar13 = true;
            iVar3 = local_30 + -1;
            if (local_30 + -1 != 0) goto LAB_00092e8c;
            goto LAB_00092ee8;
          }
          local_2c[0] = pcVar7;
          switch(param_4) {
          case 1:
            bVar13 = false;
            goto switchD_00092e96_caseD_1;
          case 2:
            local_40 = 0x7fff;
            iStack_3c = 0;
            bVar13 = false;
            break;
          default:
            goto switchD_00092e96_caseD_3;
          case 4:
            bVar13 = false;
            goto switchD_00092e96_caseD_4;
          case 8:
            bVar13 = false;
            goto switchD_00092e96_caseD_8;
          }
        }
        uVar15 = __aeabi_uldivmod(local_40,iStack_3c,10,0);
        uVar6 = (uint)((ulonglong)uVar15 >> 0x20);
        uVar11 = 0;
        uVar12 = 0;
        goto LAB_00092f9c;
      }
      local_30 = local_30 + -1;
      pcVar7 = local_2c[0];
    } while (local_30 != 0);
  }
  FUN_000929b8(param_3,local_2c[0],0,0,param_4);
  return;
LAB_00092f9c:
  uVar16 = FUN_00092964(param_1 + 0xa8,local_2c,&local_30);
  iVar4 = (int)uVar16;
  if (iVar4 == 0) {
    if (bVar13) {
      bVar13 = uVar11 != 0;
      uVar11 = -uVar11;
      uVar12 = -uVar12 - (uint)bVar13;
    }
    FUN_000929b8(param_3,(int)((ulonglong)uVar16 >> 0x20),uVar11,uVar12,param_4);
    return;
  }
  iVar3 = local_30;
  if (iVar4 != 0x20) {
    uVar10 = iVar4 - 0x30U & 0xff;
    if (9 < uVar10) goto LAB_00092ee8;
    bVar14 = uVar12 <= uVar6;
    if (uVar6 == uVar12) {
      bVar14 = uVar11 <= (uint)uVar15;
    }
    if (bVar14) {
LAB_00092f5e:
      uVar1 = CONCAT11((char)uVar10,(char)uVar10);
      uVar5 = CONCAT22(uVar1,uVar1);
      uVar8 = iStack_3c - (uint)(local_40 < uVar10);
      uVar2 = uVar11 * 10;
      uVar12 = (uVar12 * 5 + (uint)CARRY4(uVar11,uVar11) * 2 + (uint)CARRY4(uVar11 * 2,uVar11 * 2) +
               (uint)CARRY4(uVar11 * 4,uVar11)) * 2 + (uint)CARRY4(uVar11 * 5,uVar11 * 5);
      uVar16 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x38);
      bVar14 = uVar12 <= uVar8;
      if (uVar8 == uVar12) {
        bVar14 = uVar2 <= local_40 - uVar10;
      }
      if (bVar14) {
        uVar11 = (uint)uVar16 + uVar2;
        uVar12 = (int)((ulonglong)uVar16 >> 0x20) + uVar12 + CARRY4((uint)uVar16,uVar2);
        goto LAB_00092f9c;
      }
    }
LAB_00092fc8:
    uVar5 = 0x1393;
    pcVar7 = "Value overflowed during integer read";
    goto LAB_00092ef0;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    if (*(int *)(param_1 + 0xa8) == 1) {
      uVar10 = 0;
      bVar14 = uVar12 <= uVar6;
      if (uVar6 == uVar12) {
        bVar14 = uVar11 <= (uint)uVar15;
      }
      if (bVar14) goto LAB_00092f5e;
      goto LAB_00092fc8;
    }
    goto LAB_00092ee8;
  }
  if (local_30 != 0) {
    pcVar7 = local_2c[0] + local_30;
    do {
      pcVar9 = local_2c[0] + 1;
      if (*local_2c[0] != ' ') break;
      local_30 = (int)pcVar7 - (int)pcVar9;
      local_2c[0] = pcVar9;
    } while (pcVar9 != pcVar7);
  }
  goto LAB_00092f9c;
LAB_00092ee8:
  local_30 = iVar3;
  uVar5 = 0x1392;
  pcVar7 = "Bad value during integer read";
LAB_00092ef0:
  _gfortran_generate_error(param_1,uVar5,pcVar7);
  FUN_000950b8(param_1,1);
  return;
}
