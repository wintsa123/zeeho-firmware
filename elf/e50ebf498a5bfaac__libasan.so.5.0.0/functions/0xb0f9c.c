// 功能：实现 __sanitizer_syscall_pre_impl_io_submit：设置、写入或发送数据；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 LAB_000b10a2、LAB_000b110e，根据条件分支处理，包含循环遍历。
// 名称：__sanitizer_syscall_pre_impl_io_submit
// 地址：0xb0f9c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_io_submit(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  undefined4 local_458;
  undefined1 *local_454;
  undefined **local_450;
  int *local_44c;
  int *local_448;
  undefined4 local_444;
  uint local_440;
  int local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 uStack_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  local_450 = &__DT_PLTGOT;
  if (0 < param_2) {
    local_454 = auStack_42c;
    piVar11 = param_3 + param_2;
    do {
      while( true ) {
        piVar10 = param_3 + 1;
        iVar6 = *param_3;
        puVar8 = *(uint **)(iVar6 + 0x18);
        sVar2 = *(short *)(iVar6 + 0x10);
        uVar9 = *(uint *)(iVar6 + 0x20);
        param_3 = piVar10;
        if (sVar2 == 1 && puVar8 != (uint *)0x0) break;
        if (((sVar2 == 0 && puVar8 != (uint *)0x0) || (sVar2 != 8)) || (uVar9 == 0)) {
joined_r0x000b1220:
          if (piVar11 == piVar10) {
            return;
          }
        }
        else {
          puVar7 = puVar8 + uVar9 * 2;
          local_444 = 0;
          local_44c = piVar10;
          local_448 = piVar11;
          do {
            uVar3 = local_444;
            uVar4 = *puVar8;
            uVar9 = puVar8[1];
            local_43c = uVar4 + uVar9;
            if (CARRY4(uVar4,uVar9)) {
              local_434 = local_444;
              uStack_430 = local_444;
              local_438 = local_454;
              local_2c = local_444;
              local_458 = FUN_000e833c();
              local_434 = uVar3;
              cVar1 = local_450[0xe9][0x11];
              if (*(int *)local_450[0x1db] != 0) {
                iVar6 = FUN_000dbd74();
                if (iVar6 == 0) {
                  if (cVar1 == '\0') {
                    FUN_000e88fc(&local_438,0x100,local_458,auStack_460,0,0,0,0);
                  }
                }
                else {
                  local_440 = (uint)*(byte *)(iVar6 + 0x6d90);
                  if (local_440 == 0) {
                    local_45c = FUN_000dab68();
                    uVar3 = FUN_000dab9c(iVar6);
                    uVar5 = local_440;
                    *(undefined1 *)(iVar6 + 0x6d90) = 1;
                    FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_440,local_45c,uVar3,
                                 cVar1);
                    *(char *)(iVar6 + 0x6d90) = (char)uVar5;
                  }
                }
              }
              FUN_000d7844(uVar4,uVar9,&local_438);
            }
            if (uVar9 == 0) goto LAB_000b10a2;
            if (uVar9 < 0x21) {
              iVar6 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
              if ((iVar6 != 0) && (iVar6 <= (int)(uVar4 & 7))) goto LAB_000b110e;
              iVar6 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
              if ((iVar6 != 0) && (iVar6 <= (int)(local_43c - 1U & 7))) {
                iVar6 = __asan_region_is_poisoned(uVar4,uVar9);
                if (iVar6 == 0) goto LAB_000b10a2;
                goto LAB_000b111c;
              }
LAB_000b108e:
              uVar5 = uVar4 + (uVar9 >> 1);
              iVar6 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
              if ((iVar6 != 0) && (iVar6 <= (int)(uVar5 & 7))) {
                iVar6 = __asan_region_is_poisoned(uVar4,uVar9);
                goto joined_r0x000b1248;
              }
            }
            else {
              if ((uVar9 < 0x41) &&
                 ((iVar6 = (int)*(char *)((uVar4 >> 3) + 0x20000000), iVar6 == 0 ||
                  ((int)(uVar4 & 7) < iVar6)))) {
                uVar5 = uVar4 + (uVar9 >> 2);
                iVar6 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
                if ((iVar6 == 0) || ((int)(uVar5 & 7) < iVar6)) {
                  iVar6 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
                  if ((iVar6 == 0) || ((int)(local_43c - 1U & 7) < iVar6)) {
                    uVar5 = uVar4 + (uVar9 * 3 >> 2);
                    iVar6 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
                    if ((iVar6 == 0) || ((int)(uVar5 & 7) < iVar6)) goto LAB_000b108e;
                  }
                  goto LAB_000b110e;
                }
                iVar6 = __asan_region_is_poisoned(uVar4,uVar9);
              }
              else {
LAB_000b110e:
                iVar6 = __asan_region_is_poisoned(uVar4,uVar9);
              }
joined_r0x000b1248:
              if (iVar6 != 0) {
LAB_000b111c:
                uVar3 = FUN_000e833c();
                FUN_000d7bcc(uVar3,auStack_460,&local_438,iVar6,local_444,uVar9,local_444,local_444)
                ;
              }
            }
LAB_000b10a2:
            puVar8 = puVar8 + 2;
          } while (puVar8 != puVar7);
          param_3 = local_44c;
          piVar11 = local_448;
          if (local_448 == local_44c) {
            return;
          }
        }
      }
      if (uVar9 == 0) goto joined_r0x000b1220;
      local_43c = uVar9 + (int)puVar8;
      if (CARRY4(uVar9,(uint)puVar8)) {
        local_434 = 0;
        uStack_430 = 0;
        local_2c = 0;
        local_438 = local_454;
        local_444 = FUN_000e833c();
        local_434 = 0;
        cVar1 = local_450[0xe9][0x11];
        if (*(int *)local_450[0x1db] != 0) {
          iVar6 = FUN_000dbd74();
          if (iVar6 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_444,auStack_460,0,0,0,0);
            }
          }
          else {
            local_440 = (uint)*(byte *)(iVar6 + 0x6d90);
            if (local_440 == 0) {
              local_448 = (int *)FUN_000dab68();
              uVar3 = FUN_000dab9c(iVar6);
              uVar4 = local_440;
              *(undefined1 *)(iVar6 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_444,auStack_460,local_440,local_448,uVar3,cVar1);
              *(char *)(iVar6 + 0x6d90) = (char)uVar4;
            }
          }
        }
        FUN_000d7844(puVar8,uVar9,&local_438);
      }
      if (uVar9 < 0x21) {
        iVar6 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)((uint)puVar8 & 7) < iVar6)) {
          iVar6 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(local_43c - 1U & 7) < iVar6)) {
LAB_000b1014:
            uVar4 = (int)puVar8 + (uVar9 >> 1);
            iVar6 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar4 & 7) < iVar6)) goto joined_r0x000b1220;
          }
        }
      }
      else if ((uVar9 < 0x41) &&
              ((iVar6 = (int)*(char *)(((uint)puVar8 >> 3) + 0x20000000), iVar6 == 0 ||
               ((int)((uint)puVar8 & 7) < iVar6)))) {
        uVar4 = (int)puVar8 + (uVar9 >> 2);
        iVar6 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar4 & 7) < iVar6)) {
          iVar6 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
          if ((iVar6 == 0) || ((int)(local_43c - 1U & 7) < iVar6)) {
            uVar4 = (int)puVar8 + (uVar9 * 3 >> 2);
            iVar6 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
            if ((iVar6 == 0) || ((int)(uVar4 & 7) < iVar6)) goto LAB_000b1014;
          }
        }
      }
      iVar6 = __asan_region_is_poisoned(puVar8,uVar9);
      if (iVar6 == 0) goto joined_r0x000b1220;
      uVar3 = FUN_000e833c();
      FUN_000d7bcc(uVar3,auStack_460,&local_438,iVar6,0,uVar9,0,0);
    } while (piVar11 != piVar10);
  }
  return;
}
