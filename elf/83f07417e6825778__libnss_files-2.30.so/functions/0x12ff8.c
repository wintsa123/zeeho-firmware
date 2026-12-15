// 功能：实现 _nss_files_gethostbyname4_r：中止执行流程或报告断言失败；调用 FUN_00012830、FUN_000124bc、__strcasecmp、__assert_fail、memcpy，使用字符串 "buflen >= bufferend - buffer"，并访问全局量 LAB_000130bc，根据条件分支处理。
// 名称：_nss_files_gethostbyname4_r
// 地址：0x12ff8
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _nss_files_gethostbyname4_r
              (undefined4 param_1,int *param_2,int *param_3,uint param_4,undefined4 *param_5,
              undefined4 *param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_50;
  int local_44;
  FILE *local_40;
  undefined4 local_3c;
  int *local_38;
  undefined4 local_34;
  size_t local_30;
  undefined4 *local_2c;

  local_40 = (FILE *)0x0;
  local_44 = FUN_00012830(&local_40);
  if (local_44 == 1) {
    bVar1 = false;
    while( true ) {
      uVar6 = -(int)param_3 & 3;
      param_3 = (int *)((int)param_3 + uVar6);
      if (uVar6 < param_4) {
        param_4 = param_4 - uVar6;
      }
      else {
        param_4 = 0;
      }
      local_50 = FUN_000124bc(local_40,&local_3c,param_3,param_4,param_5,param_6,0);
      uVar4 = local_3c;
      if (local_50 != 1) break;
      iVar2 = __strcasecmp(param_1,local_3c);
      piVar9 = local_38;
      iVar10 = 0;
      iVar3 = 0;
      if (iVar2 == 0) {
LAB_000130bc:
        if (*(int *)((int)piVar9 + iVar3) != 0) {
          piVar7 = piVar9 + iVar10;
          do {
            piVar7 = piVar7 + 1;
            iVar10 = iVar10 + 1;
          } while (*piVar7 != 0);
        }
        piVar9 = piVar9 + iVar10 + 1;
        if (param_4 < (uint)((int)piVar9 - (int)param_3)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("buflen >= bufferend - buffer","nss_files/files-hosts.c",0x1a7,
                        "_nss_files_gethostbyname4_r");
        }
        param_4 = param_4 - ((int)piVar9 - (int)param_3);
        if (local_2c[1] != 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("result.h_addr_list[1] == NULL","nss_files/files-hosts.c",0x1b0,
                        "_nss_files_gethostbyname4_r");
        }
        puVar5 = (undefined4 *)*param_2;
        if (puVar5 == (undefined4 *)0x0) {
          uVar6 = -(int)piVar9 & 3;
          puVar5 = (undefined4 *)((int)piVar9 + uVar6);
          if ((param_4 <= uVar6) || (param_4 - uVar6 < 0x20)) {
            *param_5 = 0x22;
            local_50 = -2;
            *param_6 = 0xffffffff;
            goto LAB_0001314c;
          }
          param_4 = (param_4 - uVar6) - 0x20;
          piVar9 = puVar5 + 8;
          *param_2 = (int)puVar5;
        }
        *puVar5 = 0;
        uVar8 = 0;
        if (!bVar1) {
          uVar8 = uVar4;
        }
        iVar10 = *param_2;
        *(undefined4 *)(iVar10 + 4) = uVar8;
        *(undefined4 *)(iVar10 + 8) = local_34;
        memcpy((void *)(iVar10 + 0xc),(void *)*local_2c,local_30);
        param_2 = (int *)*param_2;
        param_2[7] = 0;
        if (-1 < _strncpy << 0x1b) goto LAB_0001314c;
        bVar1 = true;
        param_3 = piVar9;
      }
      else if (*local_38 != 0) {
        iVar10 = 0;
        piVar7 = local_38;
        do {
          iVar3 = __strcasecmp(param_1);
          if (iVar3 == 0) {
            iVar10 = iVar10 + 1;
            iVar3 = iVar10 * 4;
            goto LAB_000130bc;
          }
          piVar7 = piVar7 + 1;
          iVar10 = iVar10 + 1;
        } while (*piVar7 != 0);
      }
    }
    if (local_50 != 0) {
      bVar1 = false;
    }
    if (bVar1) {
      if (-1 < _strncpy << 0x1b) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(_res_hconf.flags & HCONF_FLAG_MULTI) != 0","nss_files/files-hosts.c",0x1d8,
                      "_nss_files_gethostbyname4_r");
      }
      goto LAB_00013150;
    }
LAB_0001314c:
    local_44 = local_50;
LAB_00013150:
    if (local_40 != (FILE *)0x0) {
      fclose(local_40);
      return local_44;
    }
  }
  else {
    if (local_44 == -2) {
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar4 = 2;
    }
    else {
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar4 = 4;
    }
    *param_5 = *puVar5;
    *param_6 = uVar4;
  }
  return local_44;
}
