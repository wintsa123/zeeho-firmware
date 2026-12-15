// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rewind_pc_arch、add_backtrace_entry、__gnu_Unwind_Find_exidx、find_map_info、try_get_word，操作全局量 LAB_00012214、LAB_00012266，根据条件分支处理，包含循环遍历。
// 名称：FUN_000121f6
// 地址：0x121f6
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

uint FUN_000121f6(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int local_5c;
  int local_58;
  byte local_3e;
  byte local_3d;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  uint local_30 [3];

  local_3c = 0;
  local_38 = 0;
  local_5c = 0;
LAB_00012214:
  if (param_6 <= local_38) {
    return local_38;
  }
  uVar8 = *(uint *)(param_3 + 0x3c);
  if (local_5c != 0) {
    uVar8 = rewind_pc_arch(param_1,uVar8);
  }
  uVar1 = add_backtrace_entry(uVar8,param_4,param_5,param_6,&local_3c,&local_38);
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 4) = *(undefined4 *)(param_3 + 0x34);
  }
  if (uVar8 != 0) {
    if (*param_1 < 0) {
      local_58 = __gnu_Unwind_Find_exidx(uVar8,local_30);
      uVar11 = local_30[0];
    }
    else {
      iVar5 = find_map_info(param_2,uVar8);
      if ((iVar5 == 0) || (piVar6 = *(int **)(iVar5 + 0x10), piVar6 == (int *)0x0))
      goto LAB_00012266;
      local_58 = *piVar6;
      uVar11 = piVar6[1];
    }
    if (local_58 != 0) {
      uVar12 = 0;
      uVar4 = uVar11;
      while (uVar12 < uVar4) {
        uVar9 = uVar12 + uVar4 >> 1;
        iVar7 = local_58 + uVar9 * 8;
        iVar5 = try_get_word(param_1,iVar7,&local_34);
        if (iVar5 == 0) break;
        if ((uint)(((int)(local_34 << 1) >> 1) + iVar7) <= uVar8) {
          uVar12 = uVar9 + 1;
          if (uVar12 < uVar11) {
            iVar5 = try_get_word(param_1,iVar7 + 8,local_30);
            if (iVar5 == 0) break;
            if ((uint)(((int)(local_30[0] << 1) >> 1) + iVar7 + 8) <= uVar8) {
              uVar9 = uVar4;
              goto LAB_000122f8;
            }
          }
          uVar8 = iVar7 + 4;
          iVar5 = try_get_word(param_1,uVar8,local_30);
          if (iVar5 == 0) break;
          if (-1 < (int)local_30[0]) {
            if (local_30[0] == 1) break;
            uVar8 = uVar8 + ((int)(local_30[0] << 1) >> 1);
          }
          if (uVar8 != 0) {
            local_30[1] = 0;
            local_30[0] = uVar8;
            iVar5 = FUN_0001211a(param_1,local_30,&local_3e);
            if ((iVar5 == 0) || ((local_3e & 0xf0) != 0x80)) goto LAB_00012480;
            if ((local_3e & 0xf) == 0) {
              iVar5 = 3;
            }
            else {
              if ((1 < (local_3e & 0xf) - 1) ||
                 (iVar5 = FUN_0001211a(param_1,local_30,&local_34), iVar5 == 0)) goto LAB_00012480;
              iVar5 = (local_34 & 0xff) * 4 + 2;
            }
            iVar7 = 0;
            goto LAB_00012380;
          }
          break;
        }
LAB_000122f8:
        uVar4 = uVar9;
      }
    }
  }
LAB_00012266:
  if (((local_5c != 0) || (iVar5 = *(int *)(param_3 + 0x38), iVar5 == 0)) ||
     (iVar5 == *(int *)(param_3 + 0x3c))) goto LAB_00012480;
  *(int *)(param_3 + 0x3c) = iVar5;
  goto LAB_00012280;
LAB_00012380:
  iVar10 = iVar5 + -1;
  if (iVar5 != 0) {
    iVar2 = FUN_0001211a(param_1,local_30,&local_3d);
    if (iVar2 == 0) goto LAB_00012480;
    uVar8 = (uint)local_3d;
    if ((local_3d & 0xc0) == 0) {
      iVar5 = (uVar8 & 0x3f) * 4 + 4;
LAB_000123dc:
      iVar5 = iVar5 + *(int *)(param_3 + 0x34);
LAB_000123e0:
      *(int *)(param_3 + 0x34) = iVar5;
      iVar5 = iVar10;
    }
    else {
      if ((uVar8 & 0xc0) == 0x40) {
        iVar5 = (uVar8 & 0x3f) * -4 + -4;
        goto LAB_000123dc;
      }
      if ((uVar8 & 0xf0) == 0x80) {
        if ((iVar10 == 0) || (iVar10 = FUN_0001211a(param_1,local_30,&local_34), iVar10 == 0))
        goto LAB_00012480;
        uVar8 = (uint)local_3d;
        uVar11 = uVar8 << 0xc & 0xffff | (local_34 & 0xff) << 4;
        if ((uVar11 == 0) || (iVar10 = FUN_00012158(param_1,param_3,uVar11), iVar10 == 0))
        goto LAB_00012480;
        if ((uVar8 << 0xc & 0x8000) != 0) {
          iVar7 = iVar10;
        }
LAB_00012440:
        iVar5 = iVar5 + -2;
      }
      else {
        if ((uVar8 & 0xf0) == 0x90) {
          if ((uVar8 & 0xfd) != 0x9d) {
            iVar5 = *(int *)(param_3 + (uVar8 & 0xf) * 4);
            goto LAB_00012458;
          }
          goto LAB_00012480;
        }
        uVar11 = uVar8 & 0xf8;
        if (uVar11 == 0xa0) {
          uVar8 = 0xff0 >> (~uVar8 & 7) & 0xff0;
LAB_00012474:
          iVar2 = FUN_00012158(param_1,param_3,uVar8);
          iVar5 = iVar10;
          if (iVar2 == 0) goto LAB_00012480;
        }
        else {
          if (uVar11 == 0xa8) {
            uVar8 = 0xff0 >> (~uVar8 & 7) & 0xff0U | 0x4000;
            goto LAB_00012474;
          }
          if (uVar8 == 0xb0) goto LAB_00012386;
          if (uVar8 == 0xb1) {
            if ((((iVar10 != 0) && (iVar10 = FUN_0001211a(param_1,local_30,&local_34), iVar10 != 0))
                && ((local_34 & 0xff) != 0)) &&
               (((local_34 & 0xf0) == 0 && (iVar10 = FUN_00012158(param_1,param_3), iVar10 != 0))))
            goto LAB_00012440;
            goto LAB_00012480;
          }
          if (uVar8 != 0xb2) {
            if (uVar8 == 0xb3) {
              if ((iVar10 != 0) && (iVar10 = FUN_0001211a(param_1,local_30,&local_34), iVar10 != 0))
              {
                iVar10 = *(int *)(param_3 + 0x34) + (local_34 & 0xf) * 8 + 0xc;
LAB_00012560:
                *(int *)(param_3 + 0x34) = iVar10;
                goto LAB_00012440;
              }
              goto LAB_00012480;
            }
            if (uVar11 == 0xb8) {
              iVar5 = *(int *)(param_3 + 0x34) + (uVar8 & 7) * 8 + 0xc;
              goto LAB_00012458;
            }
            if (uVar11 == 0xc0) {
              iVar5 = *(int *)(param_3 + 0x34) + ((uVar8 & 7) + 1) * 8;
              goto LAB_000123e0;
            }
            if (uVar8 != 0xc6) {
              if (uVar8 == 199) {
                if ((((iVar10 != 0) &&
                     (iVar10 = FUN_0001211a(param_1,local_30,&local_34), iVar10 != 0)) &&
                    ((local_34 & 0xff) != 0)) && ((local_34 & 0xf0) == 0)) {
                  iVar10 = FUN_00012a34();
                  iVar10 = *(int *)(param_3 + 0x34) + iVar10 * 4;
                  goto LAB_00012560;
                }
                goto LAB_00012480;
              }
              if ((uVar8 != 200) && (uVar8 != 0xc9)) goto LAB_00012480;
            }
            if ((iVar10 != 0) && (iVar10 = FUN_0001211a(param_1,local_30,&local_34), iVar10 != 0)) {
              iVar10 = *(int *)(param_3 + 0x34) + ((local_34 & 0xf) + 1) * 8;
              goto LAB_00012560;
            }
            goto LAB_00012480;
          }
          uVar8 = 0;
          uVar11 = 0;
          iVar10 = iVar5 + -2;
          while( true ) {
            if ((iVar10 == -1) || (iVar5 = FUN_0001211a(param_1,local_30,&local_34), iVar5 == 0))
            goto LAB_00012480;
            uVar4 = uVar8 & 0xff;
            uVar8 = uVar8 + 7;
            uVar11 = uVar11 | (local_34 & 0x7f) << uVar4;
            if (-1 < (int)(local_34 << 0x18)) break;
            iVar10 = iVar10 + -1;
          }
          iVar5 = *(int *)(param_3 + 0x34) + 0x204 + uVar11 * 4;
LAB_00012458:
          *(int *)(param_3 + 0x34) = iVar5;
          iVar5 = iVar10;
        }
      }
    }
    goto LAB_00012380;
  }
LAB_00012386:
  if (iVar7 == 0) {
    *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(param_3 + 0x38);
  }
  if (uVar1 != 0) {
    uVar12 = *(uint *)(param_3 + 0x34);
    uVar4 = *(uint *)(uVar1 + 4);
    uVar11 = uVar4;
    uVar8 = uVar12;
    if (uVar4 < uVar12) {
      uVar8 = uVar12 - uVar4;
      uVar11 = uVar1;
    }
    if (uVar4 < uVar12) {
      *(uint *)(uVar11 + 8) = uVar8;
    }
  }
  if (*(int *)(param_3 + 0x3c) == 0) {
LAB_00012480:
    if (param_6 <= local_38) {
      return local_38;
    }
    if (*(int *)(param_3 + 0x38) == 0) {
      return local_38;
    }
    if (*(int *)(param_3 + 0x38) == *(int *)(param_3 + 0x3c)) {
      return local_38;
    }
    iVar5 = is_executable_map(param_2);
    if (iVar5 == 0) {
      return local_38;
    }
    uVar3 = rewind_pc_arch(param_1,*(undefined4 *)(param_3 + 0x38));
    add_backtrace_entry(uVar3,param_4,param_5,param_6,&local_3c,&local_38);
    return local_38;
  }
LAB_00012280:
  local_5c = local_5c + 1;
  goto LAB_00012214;
}
