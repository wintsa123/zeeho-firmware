// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_41e1cb20、__libc_dynarray_emplace_enlarge、free、FUN_41e1cba4，使用字符串 "conf->__refcount > 0"，并访问全局量 LAB_41e1d466，根据条件分支处理。
// 名称：FUN_41e1d274
// 地址：0x41e1d274
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e1d274(int *param_1,int *param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int extraout_r2;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint unaff_r7;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_40;
  int *local_38;
  int *piStack_34;
  int *local_30;
  int *local_2c;

  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("conf->__refcount > 0","resolv_conf.c",600,"__resolv_conf_attach");
  }
  puVar1 = (uint *)FUN_41e1cb20();
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  uVar6 = puVar1[3];
  if ((uVar6 & 1) == 0) {
    if (puVar1[1] != 0xffffffff) {
      uVar13 = *puVar1;
      if (uVar13 == puVar1[1]) {
        iVar7 = __libc_dynarray_emplace_enlarge(puVar1,0,4);
        if (iVar7 == 0) {
          free((void *)puVar1[2]);
          puVar1[2] = 0;
          *puVar1 = 0;
          puVar1[1] = 0xffffffff;
          goto LAB_41e1d466;
        }
        uVar6 = *puVar1;
        *puVar1 = uVar6 + 1;
        *(int **)(puVar1[2] + uVar6 * 4) = param_2;
      }
      else {
        *puVar1 = uVar13 + 1;
        *(int **)(puVar1[2] + uVar13 * 4) = param_2;
      }
      if (puVar1[1] != 0xffffffff) goto LAB_41e1d2c0;
    }
LAB_41e1d466:
    FUN_41e1cba4();
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar7 = 0;
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0xc;
  }
  else {
    uVar13 = uVar6 >> 1;
    if (uVar6 >> 1 < *puVar1) {
      uVar6 = *(uint *)(puVar1[2] + uVar13 * 4);
      puVar1[3] = uVar6;
      if ((uVar6 != 0) && (-1 < (int)(uVar6 << 0x1f))) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("global_copy->free_list_start == 0 || global_copy->free_list_start & 1",
                      "resolv_conf.c",0x267,"__resolv_conf_attach");
      }
      *(int **)(puVar1[2] + uVar13 * 4) = param_2;
LAB_41e1d2c0:
      iVar7 = *param_2;
      *param_2 = iVar7 + 1;
      if (iVar7 + 1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("conf->__refcount > 0","resolv_conf.c",0x27e,"__resolv_conf_attach");
      }
      FUN_41e1cba4();
      *(undefined1 *)(param_1 + 0x18) = 0;
      iVar3 = param_2[10];
      iVar9 = param_2[9];
      uVar4 = param_2[2];
      iVar7 = param_2[7];
      *param_1 = param_2[8];
      param_1[1] = iVar9;
      *(ushort *)(param_1 + 0x59) = *(ushort *)(param_1 + 0x59) & 0xfef0 | (ushort)iVar3 & 0xf;
      uVar6 = uVar4;
      if (2 < uVar4) {
        uVar6 = 3;
      }
      param_1[0x72] = 0;
      param_1[0x6e] = 0;
      param_1[0x6f] = 0;
      param_1[2] = iVar7;
      param_1[0x58] = 0;
      param_1[3] = 0;
      *(undefined2 *)(param_1 + 0x73) = 0;
      param_1[0x71] = -1;
      if (uVar4 != 0) {
        uVar4 = 0;
        puVar12 = (undefined4 *)(param_2[1] + -4);
        piVar5 = param_1;
        piVar11 = param_1 + 0x75;
        do {
          puVar12 = puVar12 + 1;
          piVar10 = (int *)*puVar12;
          if ((short)*piVar10 == 2) {
            iVar7 = piVar10[1];
            iVar3 = piVar10[2];
            iVar9 = piVar10[3];
            piVar5[4] = *piVar10;
            piVar5[5] = iVar7;
            piVar5[6] = iVar3;
            piVar5[7] = iVar9;
            piVar11[4] = 0;
          }
          else {
            if ((short)*piVar10 != 10) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("conf->nameserver_list[i]->sa_family == AF_INET6","resolv_conf.c",0x206,
                            "update_from_conf");
            }
            *(undefined2 *)(piVar5 + 4) = 0;
            piVar2 = malloc(0x1c);
            if (piVar2 == (int *)0x0) {
              if (uVar4 != 0) {
                piVar5 = param_1 + 0x79;
                do {
                  piVar11 = piVar5 + 1;
                  free((void *)*piVar5);
                  piVar5 = piVar11;
                } while (param_1 + 0x79 + uVar4 != piVar11);
              }
              puVar1 = (uint *)FUN_41e1cb20();
              if (uVar13 < *puVar1) {
                FUN_41e1cbd8(puVar1,uVar13);
              }
              FUN_41e1cba4();
              return 0;
            }
            iVar7 = piVar10[1];
            iVar3 = piVar10[2];
            iVar9 = piVar10[3];
            *piVar2 = *piVar10;
            piVar2[1] = iVar7;
            piVar2[2] = iVar3;
            piVar2[3] = iVar9;
            iVar7 = piVar10[4];
            iVar3 = piVar10[5];
            iVar9 = piVar10[6];
            piVar11[4] = (int)piVar2;
            piVar2[4] = iVar7;
            piVar2[5] = iVar3;
            piVar2[6] = iVar9;
          }
          piVar5 = piVar5 + 4;
          uVar4 = uVar4 + 1;
          *piVar11 = -1;
          piVar11 = piVar11 + 1;
        } while (uVar4 < uVar6);
      }
      piVar5 = param_1 + 0x18;
      param_1[3] = uVar6;
      if ((int *)0xfffffeff < piVar5) {
        __libc_alloc_buffer_create_failure(piVar5);
      }
      uVar6 = param_2[4];
      unaff_r7 = 0;
      local_2c = param_1 + 0x58;
      if (uVar6 != 0) {
        unaff_r7 = 0;
        puVar1 = (uint *)(param_1 + 0x11);
        do {
          local_30 = piVar5;
          __libc_alloc_buffer_copy_string
                    (&local_38,piVar5,local_2c,*(undefined4 *)(param_2[3] + unaff_r7 * 4));
          local_30 = local_38;
          local_2c = piStack_34;
          iVar7 = 0;
          local_40 = param_1;
          if (local_38 == (int *)0x0) goto LAB_41e1d4d0;
          unaff_r7 = unaff_r7 + 1;
          *puVar1 = (uint)piVar5;
          piVar5 = local_38;
          puVar1 = puVar1 + 1;
        } while (unaff_r7 < 6 && unaff_r7 < uVar6);
      }
    }
    else {
      __libc_dynarray_at_failure(*puVar1,uVar13);
      iVar7 = extraout_r2;
LAB_41e1d4d0:
      local_40[unaff_r7 + 0x11] = iVar7;
      param_1 = local_40;
    }
    uVar4 = param_2[6];
    uVar8 = 0;
    param_1[unaff_r7 + 0x11] = 0;
    uVar6 = uVar4;
    if (9 < uVar4) {
      uVar6 = 10;
    }
    if (uVar4 != 0) {
      iVar7 = param_2[5];
      do {
        param_1[uVar8 * 2 + 0x5a] = *(int *)(iVar7 + uVar8 * 8);
        param_1[uVar8 * 2 + 0x5b] = *(int *)(iVar7 + 4 + uVar8 * 8);
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar6);
    }
    *(byte *)(param_1 + 0x59) = *(byte *)(param_1 + 0x59) & 0xf | (byte)((uVar6 & 0xf) << 4);
    iVar7 = FUN_41e1cc54(param_1,param_2);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("resolv_conf_matches (resp, conf)","resolv_conf.c",0x23b,"update_from_conf");
    }
    param_1[0x7c] = uVar13 ^ 0x48af8061;
    param_1[0x7d] = 0x26a8fa5e;
  }
  return iVar7;
}
