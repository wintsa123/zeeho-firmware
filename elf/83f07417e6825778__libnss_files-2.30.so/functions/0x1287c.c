// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_000127f4、CARRY4、__libc_alloc_buffer_create_failure、FUN_000124bc，使用字符串 "af == AF_INET || af == AF_INET6"，并访问全局量 LAB_00012960，根据条件分支处理。
// 名称：FUN_0001287c
// 地址：0x1287c
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_0001287c(undefined4 param_1,undefined4 param_2,uint param_3,char **param_4,int param_5,
            int param_6,int *param_7,int *param_8)

{
  char *pcVar1;
  char *pcVar2;
  char *__dest;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  char **local_584;
  int *local_570;
  int *piStack_56c;
  int *local_564;
  int *local_560;
  char *local_55c;
  int *local_558;
  size_t local_550;
  int *local_54c;
  int local_548;
  int local_544;
  undefined1 *local_540;
  undefined1 auStack_53c [128];
  int local_4bc;
  int local_4b8;
  undefined1 *local_4b4;
  undefined1 auStack_4b0 [128];
  undefined1 *local_430;
  undefined4 local_42c;
  undefined1 auStack_428 [1028];

  if ((param_3 & 0xfffffff7) != 2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("af == AF_INET || af == AF_INET6","nss_files/files-hosts.c",0x7a,
                  "gethostbyname3_multi");
  }
  local_548 = 0;
  local_4bc = 0;
  piVar6 = (int *)param_4[4];
  local_544 = 0x20;
  local_4b8 = 0x20;
  iVar3 = *piVar6;
  local_42c = 0x400;
  local_540 = auStack_53c;
  local_4b4 = auStack_4b0;
  local_430 = auStack_428;
  if (iVar3 != 0) {
    iVar7 = 4;
    do {
      if (local_544 != -1) {
        if (local_544 == local_548) {
          FUN_000127f4(&local_548);
          piVar6 = (int *)param_4[4];
        }
        else {
          *(int *)(local_540 + local_548 * 4) = iVar3;
          local_548 = local_548 + 1;
        }
      }
      iVar3 = *(int *)((int)piVar6 + iVar7);
      iVar7 = iVar7 + 4;
    } while (iVar3 != 0);
  }
  piVar6 = (int *)param_4[1];
  iVar3 = *piVar6;
  if (iVar3 != 0) {
    iVar7 = 4;
    do {
      if (local_4b8 != -1) {
        if (local_4b8 == local_4bc) {
          FUN_000127f4(&local_4bc);
          piVar6 = (int *)param_4[1];
        }
        else {
          *(int *)(local_4b4 + local_4bc * 4) = iVar3;
          local_4bc = local_4bc + 1;
        }
      }
      iVar3 = *(int *)((int)piVar6 + iVar7);
      iVar7 = iVar7 + 4;
    } while (iVar3 != 0);
  }
  uVar4 = (param_5 + param_6) - (int)piVar6;
  if (CARRY4(uVar4,(uint)piVar6)) {
    __libc_alloc_buffer_create_failure();
  }
  local_584 = &local_55c;
  local_564 = piVar6;
  local_560 = (int *)(uVar4 + (int)piVar6);
LAB_00012960:
  while (iVar3 = FUN_000124bc(param_1,local_584,local_430,local_42c,param_7,param_8,param_3),
        iVar3 == -2) {
    uVar8 = 0xfffffffe;
    if ((*param_8 != -1) || (*param_7 != 0x22)) goto LAB_00012b84;
    iVar3 = __libc_scratch_buffer_grow(&local_430);
    if (iVar3 == 0) {
      *param_7 = 0xc;
LAB_00012b84:
      if (local_430 != auStack_428) {
        free(local_430);
      }
LAB_00012ae8:
      if (local_540 != auStack_53c) {
        free(local_540);
      }
      if (local_4b4 != auStack_4b0) {
        free(local_4b4);
      }
      return uVar8;
    }
  }
  if (iVar3 == 1) {
    iVar3 = __strcasecmp(param_2,local_55c);
    if (iVar3 != 0) {
      iVar3 = *local_558;
      if (iVar3 != 0) {
        iVar7 = iVar3;
        piVar6 = local_558;
        do {
          iVar7 = __strcasecmp(param_2,iVar7);
          if (iVar7 == 0) {
            pvVar5 = (void *)*local_54c;
            if (pvVar5 != (void *)0x0) goto LAB_000129d0;
            goto LAB_00012a4a;
          }
          piVar6 = piVar6 + 1;
          iVar7 = *piVar6;
        } while (iVar7 != 0);
      }
      goto LAB_00012960;
    }
    pvVar5 = (void *)*local_54c;
    if (pvVar5 != (void *)0x0) {
LAB_000129d0:
      iVar3 = 4;
      do {
        if (param_3 != 2) {
          if (local_550 != 0x10) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("tmp_result_buf.h_length == 16","nss_files/files-hosts.c",0xcb,
                          "gethostbyname3_multi");
          }
          piVar6 = (int *)((int)local_564 + 3U & 0xfffffffc);
          if ((!(piVar6 < local_564 || (int *)0xffffffef < piVar6)) && (piVar6 + 4 <= local_560)) {
            local_564 = piVar6 + 4;
            goto LAB_00012a12;
          }
LAB_00012b3a:
          local_564 = (int *)0x0;
          local_560 = (int *)0x0;
LAB_00012b40:
          *param_7 = 0x22;
          *param_8 = -1;
          break;
        }
        if (local_550 != 4) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("tmp_result_buf.h_length == 4","nss_files/files-hosts.c",0xc6,
                        "gethostbyname3_multi");
        }
        piVar6 = (int *)((int)local_564 + 3U & 0xfffffffc);
        if ((!(local_564 <= piVar6 && piVar6 < (int *)0xfffffffc)) || (local_560 < piVar6 + 1))
        goto LAB_00012b3a;
        local_564 = piVar6 + 1;
LAB_00012a12:
        if (piVar6 == (int *)0x0) goto LAB_00012b40;
        pvVar5 = memcpy(piVar6,pvVar5,local_550);
        if (local_544 != -1) {
          if (local_544 == local_548) {
            FUN_000127f4(&local_548,pvVar5);
          }
          else {
            *(void **)(local_540 + local_548 * 4) = pvVar5;
            local_548 = local_548 + 1;
          }
        }
        pvVar5 = *(void **)((int)local_54c + iVar3);
        iVar3 = iVar3 + 4;
      } while (pvVar5 != (void *)0x0);
    }
    iVar3 = *local_558;
    if (iVar3 != 0) {
LAB_00012a4a:
      iVar7 = 4;
      do {
        piVar6 = local_564;
        __libc_alloc_buffer_copy_string(&local_570,local_564,local_560,iVar3);
        local_564 = local_570;
        local_560 = piStack_56c;
        if (local_570 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        if (local_4b8 != -1) {
          if (local_4b8 == local_4bc) {
            FUN_000127f4(&local_4bc,piVar6);
          }
          else {
            *(int **)(local_4b4 + local_4bc * 4) = piVar6;
            local_4bc = local_4bc + 1;
          }
        }
        iVar3 = *(int *)((int)local_558 + iVar7);
        iVar7 = iVar7 + 4;
      } while (iVar3 != 0);
    }
    pcVar2 = local_55c;
    iVar3 = strcmp(*param_4,local_55c);
    piVar6 = local_564;
    if (iVar3 != 0) {
      __libc_alloc_buffer_copy_string(&local_570,local_564,local_560,pcVar2);
      local_564 = local_570;
      local_560 = piStack_56c;
      if (local_570 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      if (local_4b8 != -1) {
        if (local_4b8 == local_4bc) {
          FUN_000127f4(&local_4bc,piVar6);
        }
        else {
          *(int **)(local_4b4 + local_4bc * 4) = piVar6;
          local_4bc = local_4bc + 1;
        }
        goto LAB_00012aa8;
      }
LAB_00012c0c:
      *param_7 = 0xc;
      *param_8 = -1;
      goto LAB_00012c22;
    }
LAB_00012aa8:
    if ((local_544 == -1) || (local_4b8 == -1)) goto LAB_00012c0c;
    if (local_564 != (int *)0x0) goto LAB_00012960;
  }
  else {
    local_584 = param_4;
LAB_00012c22:
    iVar7 = local_4bc;
    iVar3 = local_548;
    pcVar2 = (char *)__libc_alloc_buffer_alloc_array(&local_564,4,4,local_548 + 1);
    __dest = (char *)__libc_alloc_buffer_alloc_array(&local_564,4,4,iVar7 + 1);
    if (pcVar2 != (char *)0x0 && __dest != (char *)0x0) {
      uVar8 = 1;
      memcpy(pcVar2,local_540,iVar3 << 2);
      pcVar1 = pcVar2 + iVar3 * 4;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      memcpy(__dest,local_4b4,iVar7 << 2);
      pcVar1 = __dest + iVar7 * 4;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      local_584[4] = pcVar2;
      local_584[1] = __dest;
      goto LAB_00012b84;
    }
  }
  uVar8 = 0xfffffffe;
  *param_7 = 0x22;
  *param_8 = -1;
  if (local_430 != auStack_428) {
    free(local_430);
  }
  goto LAB_00012ae8;
}
