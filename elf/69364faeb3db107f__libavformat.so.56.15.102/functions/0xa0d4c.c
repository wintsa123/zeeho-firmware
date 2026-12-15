// 功能：实现 av_read_frame：查询、读取或获取所需数据；调用 FUN_000a067c、memcpy、av_freep、FUN_0009e5a0、av_add_index_entry，操作全局量 LAB_000a0e50、LAB_000a0f34，根据条件分支处理，包含循环遍历。
// 名称：av_read_frame
// 地址：0xa0d4c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int av_read_frame(int param_1,void *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 extraout_r1;
  int iVar3;
  int extraout_r1_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  undefined4 *puVar9;
  uint uVar10;
  longlong lVar11;
  uint local_48;
  int iStack_44;
  uint local_38;
  void *local_2c [2];

  uVar4 = *(uint *)(param_1 + 0x43c) & 1;
  if (uVar4 == 0) {
    pvVar8 = *(void **)(param_1 + 0x4f4);
    if (pvVar8 == (void *)0x0) {
      iVar5 = FUN_000a067c();
      if (iVar5 < 0) {
        return iVar5;
      }
    }
    else {
      local_2c[0] = pvVar8;
      memcpy(param_2,pvVar8,0x50);
      *(undefined4 *)(param_1 + 0x4f4) = *(undefined4 *)((int)pvVar8 + 0x50);
      iVar5 = *(int *)((int)pvVar8 + 0x50);
joined_r0x000a1024:
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0x4f8) = 0;
      }
      iVar5 = 0;
      av_freep(local_2c);
    }
    if ((*(int *)(*(int *)(param_1 + 4) + 8) << 0x17 < 0) &&
       (*(int *)((int)param_2 + 0x24) << 0x1f < 0)) {
      puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + *(int *)((int)param_2 + 0x20) * 4);
      FUN_0009e5a0(param_1,*puVar9);
      av_add_index_entry(puVar9,extraout_r1,*(undefined4 *)((int)param_2 + 0x40),
                         *(undefined4 *)((int)param_2 + 0x44),*(undefined4 *)((int)param_2 + 0x10),
                         *(undefined4 *)((int)param_2 + 0x14),0,0,1);
    }
    uVar4 = *(uint *)((int)param_2 + 0x10);
    if (0x7ffdffff < *(int *)((int)param_2 + 0x14)) {
      *(uint *)((int)param_2 + 0x10) = uVar4 + 1;
      *(uint *)((int)param_2 + 0x14) =
           *(int *)((int)param_2 + 0x14) + -0x7fff0000 + (uint)(0xfffffffe < uVar4);
    }
    uVar4 = *(uint *)((int)param_2 + 8);
    if (0x7ffdffff < *(int *)((int)param_2 + 0xc)) {
      *(uint *)((int)param_2 + 8) = uVar4 + 1;
      *(uint *)((int)param_2 + 0xc) =
           *(int *)((int)param_2 + 0xc) + -0x7fff0000 + (uint)(0xfffffffe < uVar4);
      return iVar5;
    }
  }
  else {
    local_38 = 0;
    do {
      pvVar8 = *(void **)(param_1 + 0x4f4);
      while (pvVar8 != (void *)0x0) {
        local_48 = *(uint *)((int)pvVar8 + 0x10);
        iStack_44 = *(int *)((int)pvVar8 + 0x14);
        iVar5 = *(int *)((int)pvVar8 + 0x20);
        if (iStack_44 == -0x80000000 && local_48 == 0) {
          iVar1 = *(int *)((int)pvVar8 + 8);
          iVar3 = *(int *)((int)pvVar8 + 0xc);
          pvVar2 = pvVar8;
        }
        else {
          iVar1 = *(int *)((int)pvVar8 + 8);
          iVar3 = *(int *)((int)pvVar8 + 0xc);
          iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + iVar5 * 4) + 200);
          uVar6 = iVar7 - 1;
          uVar10 = 0 << (uVar6 & 0xff) | 2 << (iVar7 - 0x21U & 0xff) | 2U >> (0x20 - uVar6 & 0xff);
          iVar7 = 2 << (uVar6 & 0xff);
          pvVar2 = pvVar8;
          do {
            while( true ) {
              if (iVar3 != -0x80000000 || iVar1 != 0) {
                pvVar2 = *(void **)(param_1 + 0x4f4);
                goto LAB_000a0e50;
              }
              if (*(int *)((int)pvVar2 + 0x20) == iVar5) break;
LAB_000a0f34:
              pvVar2 = *(void **)((int)pvVar2 + 0x50);
              if (pvVar2 == (void *)0x0) goto LAB_000a0f6e;
            }
            av_compare_mod(*(undefined4 *)((int)pvVar8 + 0x10),*(undefined4 *)((int)pvVar8 + 0x14),
                           *(undefined4 *)((int)pvVar2 + 0x10),*(undefined4 *)((int)pvVar2 + 0x14),
                           iVar7,uVar10);
            if (extraout_r1_00 < 0) {
              lVar11 = av_compare_mod(*(undefined4 *)((int)pvVar2 + 8),
                                      *(undefined4 *)((int)pvVar2 + 0xc),
                                      *(undefined4 *)((int)pvVar2 + 0x10),
                                      *(undefined4 *)((int)pvVar2 + 0x14),iVar7,uVar10);
              if (lVar11 == 0) {
                iVar1 = *(int *)((int)pvVar8 + 8);
                iVar3 = *(int *)((int)pvVar8 + 0xc);
              }
              else {
                iVar1 = *(int *)((int)pvVar2 + 0x10);
                iVar3 = *(int *)((int)pvVar2 + 0x14);
                *(int *)((int)pvVar8 + 8) = iVar1;
                *(int *)((int)pvVar8 + 0xc) = iVar3;
              }
              if (iStack_44 != -0x80000000 || local_48 != 0) {
                local_48 = *(uint *)((int)pvVar2 + 0x10);
                iStack_44 = *(int *)((int)pvVar2 + 0x14);
              }
              iVar5 = *(int *)((int)pvVar8 + 0x20);
              goto LAB_000a0f34;
            }
            pvVar2 = *(void **)((int)pvVar2 + 0x50);
            iVar1 = *(int *)((int)pvVar8 + 8);
            iVar3 = *(int *)((int)pvVar8 + 0xc);
            iVar5 = *(int *)((int)pvVar8 + 0x20);
          } while (pvVar2 != (void *)0x0);
LAB_000a0f6e:
          if ((local_38 != 0) &&
             ((iVar3 == -0x80000000 && iVar1 == 0) && (iStack_44 != -0x80000000 || local_48 != 0)))
          {
            uVar6 = *(uint *)((int)pvVar8 + 0x30);
            iVar1 = local_48 + uVar6;
            iVar3 = iStack_44 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(local_48,uVar6);
            *(int *)((int)pvVar8 + 8) = iVar1;
            *(int *)((int)pvVar8 + 0xc) = iVar3;
          }
          pvVar2 = *(void **)(param_1 + 0x4f4);
        }
LAB_000a0e50:
        if ((iVar3 != -0x80000000 || iVar1 != 0) ||
           (0x2f < *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + iVar5 * 4) + 0x4c))) {
LAB_000a100a:
          if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0009c4a8();
          }
          local_2c[0] = pvVar2;
          memcpy(param_2,pvVar2,0x50);
          *(undefined4 *)(param_1 + 0x4f4) = *(undefined4 *)((int)pvVar2 + 0x50);
          iVar5 = *(int *)((int)pvVar2 + 0x50);
          goto joined_r0x000a1024;
        }
        uVar6 = local_38;
        if (*(int *)((int)pvVar8 + 0x14) == -0x80000000 && *(int *)((int)pvVar8 + 0x10) == 0) {
          uVar6 = 1;
        }
        if (uVar6 != 0) goto LAB_000a100a;
        iVar5 = FUN_000a067c(param_1,param_2);
        if (-1 < iVar5) goto LAB_000a0eb6;
        if (pvVar2 == (void *)0x0 || iVar5 == -0xb) {
          return iVar5;
        }
        local_38 = uVar4;
        pvVar8 = *(void **)(param_1 + 0x4f4);
      }
      iVar5 = FUN_000a067c(param_1,param_2);
      if (iVar5 < 0) {
        return iVar5;
      }
LAB_000a0eb6:
      pvVar2 = (void *)av_mallocz(0x58);
      pvVar8 = (void *)0x0;
      if (pvVar2 != (void *)0x0) {
        if (*(int *)(param_1 + 0x4f4) == 0) {
          *(void **)(param_1 + 0x4f4) = pvVar2;
        }
        else {
          *(void **)(*(int *)(param_1 + 0x4f8) + 0x50) = pvVar2;
        }
        *(void **)(param_1 + 0x4f8) = pvVar2;
        pvVar8 = memcpy(pvVar2,param_2,0x50);
      }
      iVar5 = av_dup_packet(pvVar8);
    } while (-1 < iVar5);
    iVar5 = -0xc;
  }
  return iVar5;
}
