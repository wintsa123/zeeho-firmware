// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00014b6c、coprocessor_movefromRt、socket、connect、__res_iclose，使用字符串 "anscp != NULL || ansp2 == NULL"，并访问全局量 LAB_0001512c，根据条件分支处理。
// 名称：FUN_00014d40
// 地址：0x14d40
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_00014d40(int param_1,short *param_2,uint param_3,short *param_4,uint param_5,
                 undefined4 *param_6,uint *param_7,int *param_8,uint param_9,undefined4 *param_10,
                 undefined4 *param_11,uint *param_12,uint *param_13,undefined4 *param_14)

{
  sa_family_t sVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  ssize_t sVar5;
  undefined4 *puVar6;
  socklen_t __len;
  size_t sVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  ushort *__buf;
  bool bVar14;
  int __count;
  short *psVar15;
  int *unaff_r9;
  void *__buf_00;
  bool bVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint *local_280;
  sockaddr *local_26c;
  uint local_25c;
  ushort local_256;
  ushort local_254;
  ushort local_252;
  uint local_250;
  socklen_t local_24c;
  iovec local_248;
  short *local_240;
  uint uStack_23c;
  ushort *local_238;
  undefined4 local_234;
  short *local_230;
  uint local_22c;
  sockaddr asStack_228 [32];

  if (*(uint *)(param_1 + 0xc) <= param_9) {
    FUN_00014b6c();
    goto LAB_0001512c;
  }
  if ((*(short *)(param_1 + (param_9 + 1) * 0x10) != 0) ||
     (local_26c = *(sockaddr **)(param_1 + param_9 * 4 + 0x1e4), local_26c == (sockaddr *)0x0)) {
    local_26c = (sockaddr *)(param_1 + (param_9 + 1) * 0x10);
  }
  unaff_r9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_25c = 0;
LAB_00014d80:
  if (*(int *)(param_1 + 0x1c4) < 0) {
LAB_00014d9a:
    iVar4 = socket((uint)local_26c->sa_family,0x80001,0);
    *(int *)(param_1 + 0x1c4) = iVar4;
    if (iVar4 < 0) {
      piVar11 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *param_8 = *piVar11;
      if (param_13 == (uint *)0x0) {
        return 0xffffffff;
      }
      *param_13 = 0;
      return 0xffffffff;
    }
    sVar1 = local_26c->sa_family;
    *unaff_r9 = 0;
    if (sVar1 == 2) {
      __len = 0x10;
    }
    else {
      __len = 0x1c;
    }
    iVar4 = connect(iVar4,local_26c,__len);
    if (-1 < iVar4) {
      iVar4 = *(int *)(param_1 + 0x1c4);
      *(uint *)(param_1 + 0x1c8) = *(uint *)(param_1 + 0x1c8) | 1;
      goto LAB_00014de4;
    }
    iVar4 = *unaff_r9;
  }
  else {
    if (-1 < *(int *)(param_1 + 0x1c8) << 0x1f) {
LAB_00014d92:
      __res_iclose(param_1,0);
      goto LAB_00014d9a;
    }
    local_24c = 0x1c;
    iVar4 = getpeername(*(int *)(param_1 + 0x1c4),asStack_228,&local_24c);
    if ((iVar4 < 0) || (iVar4 = FUN_00014cc8(asStack_228,local_26c), iVar4 == 0)) {
      __res_iclose(param_1,0);
      *(uint *)(param_1 + 0x1c8) = *(uint *)(param_1 + 0x1c8) & 0xfffffffe;
    }
    iVar4 = *(int *)(param_1 + 0x1c4);
    if (iVar4 < 0) goto LAB_00014d9a;
    if (-1 < *(int *)(param_1 + 0x1c8) << 0x1f) goto LAB_00014d92;
LAB_00014de4:
    local_248.iov_base = &local_256;
    __count = 2;
    local_256 = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
    iVar13 = param_3 + 2;
    local_248.iov_len = 2;
    local_240 = param_2;
    uStack_23c = param_3;
    if (param_4 != (short *)0x0) {
      local_234 = 2;
      iVar13 = iVar13 + param_5 + 2;
      local_254 = (ushort)((param_5 & 0xff) << 8) | (ushort)(param_5 >> 8) & 0xff;
      __count = 4;
      local_22c = param_5;
      local_238 = &local_254;
      local_230 = param_4;
    }
    while ((sVar5 = writev(iVar4,&local_248,__count), sVar5 == -1 && (*unaff_r9 == 4))) {
      iVar4 = *(int *)(param_1 + 0x1c4);
    }
    if (sVar5 == iVar13) {
      bVar14 = false;
      bVar3 = false;
      bVar16 = param_4 == (short *)0x0;
      do {
        sVar7 = 2;
        local_256 = 2;
        __buf = &local_252;
        do {
          while (sVar5 = read(*(int *)(param_1 + 0x1c4),__buf,sVar7), sVar5 == -1) {
            iVar4 = *unaff_r9;
            if (iVar4 != 4) goto LAB_00014f38;
            sVar7 = (size_t)local_256;
          }
          if (sVar5 < 1) goto LAB_0001512c;
          __buf = (ushort *)((int)__buf + sVar5);
          sVar7 = (uint)local_256 - sVar5 & 0xffff;
          local_256 = (ushort)((uint)local_256 - sVar5);
        } while (sVar7 != 0);
        uVar12 = (local_252 & 0xff) << 8 | (uint)(local_252 >> 8);
        uVar2 = (ushort)uVar12;
        uVar10 = uVar12;
        if ((bool)((bVar16 | bVar14) ^ 1) || param_4 == (short *)0x0) {
          if (param_10 != (undefined4 *)0x0) {
            local_280 = param_7;
            puVar6 = param_10;
            puVar8 = &local_250;
            goto LAB_00014eb0;
          }
          if (param_11 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("anscp != NULL || ansp2 == NULL","res_send.c",0x33a,"send_vc");
          }
          uVar9 = *param_7;
          psVar15 = (short *)*param_6;
          local_250 = uVar12;
          if ((int)uVar9 < (int)uVar12) {
            local_280 = param_7;
            goto LAB_00014ec8;
          }
          puVar6 = param_6;
          local_280 = param_7;
        }
        else {
          local_280 = param_12;
          puVar6 = param_11;
          puVar8 = param_13;
LAB_00014eb0:
          psVar15 = (short *)*puVar6;
          *puVar8 = uVar12;
          uVar9 = *local_280;
          if ((int)uVar9 < (int)uVar12) {
            if (puVar6 == param_6) {
LAB_00014ec8:
              bVar3 = true;
              puVar6 = param_6;
              uVar10 = uVar9 & 0xffff;
              uVar2 = (ushort)uVar9;
            }
            else {
              psVar15 = malloc(0x10000);
              if (psVar15 == (short *)0x0) {
                iVar4 = 0xc;
                goto LAB_00014f08;
              }
              *local_280 = 0x10000;
              *puVar6 = psVar15;
              if (puVar6 == param_11) {
                *param_14 = 1;
              }
            }
          }
        }
        local_256 = uVar2;
        if (uVar10 < 0xc) {
          iVar4 = 0x5a;
          goto LAB_00014f08;
        }
        __buf_00 = (void *)*puVar6;
        do {
          sVar5 = read(*(int *)(param_1 + 0x1c4),__buf_00,uVar10);
          if (sVar5 < 1) {
            piVar11 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            iVar4 = *piVar11;
            goto LAB_00014f08;
          }
          __buf_00 = (void *)((int)__buf_00 + sVar5);
          uVar10 = (uint)local_256 - sVar5 & 0xffff;
          local_256 = (ushort)((uint)local_256 - sVar5);
        } while (uVar10 != 0);
        if (bVar3) {
          uVar10 = *local_280;
          *(byte *)(psVar15 + 1) = *(byte *)(psVar15 + 1) | 2;
          sVar7 = uVar12 - uVar10 & 0xffff;
          local_256 = (ushort)(uVar12 - uVar10);
          if (sVar7 != 0) {
            do {
              if (0x1ff < sVar7) {
                sVar7 = 0x200;
              }
              sVar5 = read(*(int *)(param_1 + 0x1c4),asStack_228,sVar7);
              if (sVar5 < 1) break;
              sVar7 = (uint)local_256 - sVar5 & 0xffff;
              local_256 = (ushort)((uint)local_256 - sVar5);
            } while (sVar7 != 0);
          }
        }
        if ((bVar14) || (*param_2 != *psVar15)) {
          if ((!bVar16) && (*param_4 == *psVar15)) {
            if (bVar14) {
              return local_250;
            }
            bVar16 = *param_2 != *param_4;
            if (!bVar16) {
              bVar14 = true;
            }
          }
        }
        else {
          if (bVar16) {
            return local_250;
          }
          bVar14 = true;
        }
      } while( true );
    }
    piVar11 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar4 = *piVar11;
  }
LAB_00014f08:
  *param_8 = iVar4;
  __res_iclose(param_1,0);
  goto joined_r0x00014f5c;
LAB_0001512c:
  iVar4 = *unaff_r9;
LAB_00014f38:
  if (iVar4 == 0x68) {
    uVar10 = (local_25c ^ 1) & 1;
  }
  else {
    uVar10 = 0;
  }
  *param_8 = iVar4;
  if (uVar10 == 0) {
    __res_iclose(param_1);
joined_r0x00014f5c:
    if (param_13 == (uint *)0x0) {
      return 0;
    }
    *param_13 = 0;
    return 0;
  }
  __res_iclose(param_1,0);
  local_25c = 1;
  goto LAB_00014d80;
}
