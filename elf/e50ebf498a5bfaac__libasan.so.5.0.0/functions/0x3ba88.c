// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e8f74、FUN_000e6ef0、FUN_00039a18、FUN_000e6f10、FUN_00038540，使用字符串 "ERROR: AddressSanitizer: %s on address %p at …"，并访问全局量 DAT_00115a58，按多分支选择处理路径。
// 名称：FUN_0003ba88
// 地址：0x3ba88
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003ba88(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined *puVar15;
  undefined1 *puVar16;
  char *pcVar17;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 in_stack_fffffba0;
  undefined8 uVar21;
  char *local_458;
  uint uStack_454;
  undefined1 *local_448;
  uint local_444;
  uint local_440;
  undefined4 local_43c;
  undefined1 *local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  uVar3 = (undefined4)((ulonglong)in_stack_fffffba0 >> 0x20);
  iVar1 = FUN_000e8f74();
  if (iVar1 == 0) {
    puVar6 = &DAT_00115a58;
  }
  else {
    puVar6 = &DAT_001005c8;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar6);
  switch(param_1[0x102]) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a18();
  }
  uVar12 = param_1[0x103];
  FUN_000e6f10("ERROR: AddressSanitizer: %s on address %p at pc %p bp %p sp %p\n",param_1[0x12e],
               uVar12,param_1[0x12a],param_1[299],param_1[300]);
  if (iVar1 == 0) {
    puVar6 = &DAT_00115a58;
    FUN_000e6ef0(&DAT_000fff88);
    iVar1 = param_1[0x12d];
    puVar15 = &DAT_00115a58;
    if (iVar1 != 0) goto LAB_0003bb10;
LAB_0003bbe0:
    pcVar17 = "ACCESS";
  }
  else {
    puVar6 = &DAT_00100060;
    FUN_000e6ef0(&DAT_000fff88);
    iVar1 = param_1[0x12d];
    puVar15 = &DAT_0010124c;
    if (iVar1 == 0) goto LAB_0003bbe0;
LAB_0003bb10:
    if ((char)param_1[0x12f] == '\0') {
      pcVar17 = "READ";
    }
    else {
      pcVar17 = "WRITE";
    }
  }
  FUN_00038540(&local_438,param_1[0x101]);
  uVar21 = CONCAT44(uVar3,puVar6);
  uVar20 = CONCAT44(&local_438,uVar12);
  FUN_000e6ef0("%s%s of size %zu at %p thread %s%s\n",puVar15,pcVar17,iVar1,uVar12,&local_438,puVar6
              );
  if ((*param_1 != 0) && (DAT_0015ae8d != '\0')) {
    FUN_000e6ef0("SCARINESS: %d (%s)\n",*param_1,param_1 + 1,DAT_0015ae8d,uVar20,uVar21);
  }
  cVar10 = DAT_001899b9;
  local_438 = auStack_42c;
  local_430 = 0;
  uStack_434 = 0;
  local_2c = 0;
  iVar7 = param_1[0x12a];
  iVar1 = param_1[299];
  if (DAT_0015e9ec != 0) {
    iVar2 = FUN_000dbd74();
    if (iVar2 == 0) {
      if (cVar10 == '\0') {
        FUN_000e88fc(&local_438,0x100,iVar7,iVar1,0,0,0,0);
      }
    }
    else if (*(char *)(iVar2 + 0x6d90) == '\0') {
      uVar3 = FUN_000dab68();
      uVar4 = FUN_000dab9c(iVar2);
      *(undefined1 *)(iVar2 + 0x6d90) = 1;
      FUN_000e88fc(&local_438,0x100,iVar7,iVar1,0,uVar3,uVar4,cVar10);
      *(undefined1 *)(iVar2 + 0x6d90) = 0;
    }
  }
  FUN_000e8534(&local_438);
  switch(param_1[0x102]) {
  case 0:
    FUN_000e6ef0("Address %p is a wild pointer.\n",param_1[0x103]);
    cVar10 = *(char *)((int)param_1 + 0x4bd);
    goto joined_r0x0003bc60;
  case 1:
    FUN_00038ca8(param_1 + 0x103);
    break;
  case 2:
    FUN_000395ac(param_1 + 0x103);
    break;
  case 3:
    FUN_00038fcc(param_1 + 0x103);
    break;
  case 4:
    FUN_00038ccc(param_1 + 0x103,param_1[0x12e]);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a40();
  }
  cVar10 = *(char *)((int)param_1 + 0x4bd);
joined_r0x0003bc60:
  if (cVar10 == -4) {
    FUN_000e6ef0(
                "HINT: if you don\'t care about these errors you may set ASAN_OPTIONS=detect_container_overflow=0.\nIf you suspect a false positive see also: https://github.com/google/sanitizers/wiki/AddressSanitizerContainerOverflow.\n"
                );
  }
  FUN_000e8fc0(param_1[0x12e],&local_438,0);
  if (0x1fffffff < uVar12) {
    bVar19 = DAT_0015e9f4 != 0 && DAT_0015e9f4 <= uVar12;
    uVar13 = DAT_0015e9f4;
    if (bVar19) {
      if (DAT_0015e9f8 < uVar12) {
        local_458 = (char *)((DAT_0015e9fc >> 3) + 0x20000001);
        uStack_454 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
        bVar18 = uStack_454 == 0;
        if (uStack_454 == 0) {
          bVar18 = local_458 <= uVar12;
        }
        if (DAT_0015e9fc < uVar12) {
          bVar18 = false;
        }
        if (!bVar18) {
          if (DAT_0015ae8a != '\0') {
            return;
          }
          goto LAB_0003c00a;
        }
LAB_0003c276:
        if (DAT_0015e9f8 < uVar12) {
          local_458 = (char *)((DAT_0015e9fc >> 3) + 0x20000001);
          uStack_454 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
          bVar19 = uStack_454 == 0;
          if (uStack_454 == 0) {
            bVar19 = local_458 <= uVar12;
          }
          if (DAT_0015e9fc < uVar12) {
            bVar19 = false;
          }
          if (!bVar19) {
            if (DAT_0015ae8a != '\0') goto LAB_0003bf78;
            if (DAT_0015e9f4 != 0) goto LAB_0003c08a;
            goto LAB_0003bf52;
          }
        }
      }
    }
    else {
      local_458 = (char *)((DAT_0015e9fc >> 3) + 0x20000001);
      uStack_454 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
      bVar18 = uStack_454 == 0;
      if (uStack_454 == 0) {
        bVar18 = local_458 <= uVar12;
      }
      if (DAT_0015e9fc < uVar12) {
        bVar18 = false;
      }
      if (!bVar18) {
        if (DAT_0015ae8a != '\0') {
          return;
        }
        if (DAT_0015e9f4 == 0) {
          if (uVar12 < 0x24000000) {
            return;
          }
          uVar8 = (uint)local_458 >> 3 | uStack_454 << 0x1d;
          uVar13 = (uint)(0xe0000000 < uVar8);
          if (uVar13 == 0 && uVar8 + 0x1fffffff < uVar12) {
            return;
          }
LAB_0003bf52:
          if (uVar12 < 0x24000000) goto LAB_0003bf78;
          uVar8 = 0x1fffffff;
          uVar9 = (uint)local_458 >> 3 | uStack_454 << 0x1d;
LAB_0003bf6a:
          uVar13 = (uint)CARRY4(uVar8,uVar9);
          if (CARRY4(uVar8,uVar9) == 0 && uVar8 + uVar9 < uVar12) {
LAB_0003bf78:
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                         ,0x179,"((AddrIsInMem(p))) != (0)",uVar13,0,0);
          }
        }
        else {
LAB_0003c00a:
          if (DAT_0015e9f4 >> 3 < 0xe0000001 && (DAT_0015e9f4 >> 3) + 0x1fffffff < uVar12) {
            if ((0xdffffffe < DAT_0015e9f8 >> 3 || uVar12 < (DAT_0015e9f8 >> 3) + 0x20000001) ||
               (DAT_0015e9f4 - 1 < uVar12)) {
              if (uVar12 < DAT_0015e9f8 + 1) {
                return;
              }
              uVar8 = (uint)local_458 >> 3 | uStack_454 << 0x1d;
              if (uVar8 < 0xe0000001 && uVar8 + 0x1fffffff < uVar12) {
                return;
              }
            }
          }
          else if (uVar12 < 0x24000000) {
            return;
          }
          if (bVar19) goto LAB_0003c276;
LAB_0003c08a:
          if (DAT_0015e9f4 >> 3 < 0xe0000001 && (DAT_0015e9f4 >> 3) + 0x1fffffff < uVar12) {
            if ((0xdffffffe < DAT_0015e9f8 >> 3 || uVar12 < (DAT_0015e9f8 >> 3) + 0x20000001) ||
               (uVar13 = DAT_0015e9f4 - 1, uVar13 < uVar12)) {
              if (uVar12 < DAT_0015e9f8 + 1) goto LAB_0003bf78;
              uVar9 = 0x1fffffff;
              uVar8 = (uint)local_458 >> 3 | uStack_454 << 0x1d;
              goto LAB_0003bf6a;
            }
          }
          else if (uVar12 < 0x24000000) goto LAB_0003bf78;
        }
      }
    }
  }
  local_444 = 0;
  local_440 = 0;
  local_448 = (undefined1 *)0x0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_0003c264:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar13 = DAT_00187970 + 0x7fff & -DAT_00187970;
  puVar5 = (undefined1 *)FUN_000e538c(uVar13,"InternalMmapVector");
  FUN_000e29fc(puVar5,local_448,local_440);
  FUN_000e5414(local_448,local_444);
  local_448 = puVar5;
  local_444 = uVar13;
  if (local_440 < 0x8000) {
    if (uVar13 < 0x8000) {
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_0003c264;
      uVar13 = DAT_00187970 + 0x7fff & -DAT_00187970;
      puVar5 = (undefined1 *)FUN_000e538c(uVar13,"InternalMmapVector");
      FUN_000e29fc(puVar5,local_448,local_440);
      FUN_000e5414(local_448,local_444);
      local_448 = puVar5;
      local_444 = uVar13;
    }
    FUN_000e2a6c(local_448 + local_440,0,0x8000 - local_440);
  }
  puVar16 = (undefined1 *)((uVar12 >> 3) + 0x20000000);
  local_440 = 0x8000;
  local_43c = 0;
  *local_448 = 0;
  puVar5 = (undefined1 *)(((uint)puVar16 & 0xfffffff0) - 0x50);
  FUN_000e6f30(&local_448,"Shadow bytes around the buggy address:\n");
  iVar1 = -5;
  local_458 = "[";
  do {
    if (((puVar5 + -0x20000000 < (undefined1 *)0x4000000) ||
        (((DAT_0015e9f4 != 0 &&
          (DAT_0015e9f4 >> 3 < 0xe0000000 &&
           (undefined1 *)((DAT_0015e9f4 >> 3) + 0x20000000) <= puVar5)) &&
         (0xdfffffff < DAT_0015e9f8 >> 3 ||
          puVar5 <= (undefined1 *)((DAT_0015e9f8 >> 3) + 0x20000000))))) ||
       ((uVar13 = DAT_0015e9fc >> 3,
        uVar12 = uVar13 + 0x20000001 >> 3 | (uint)(0xdffffffe < uVar13) << 0x1d,
        uVar12 < 0xe0000000 && (undefined1 *)(uVar12 + 0x20000000) <= puVar5 &&
        (0xdfffffff < uVar13 || puVar5 <= (undefined1 *)(uVar13 + 0x20000000))))) {
      if (iVar1 == 0) {
        puVar6 = &DAT_00101268;
      }
      else {
        puVar6 = &DAT_0010126c;
      }
      FUN_000e8f74();
      FUN_000e6f30(&local_448,"%s%p:",puVar6,puVar5);
      iVar7 = 0;
      puVar14 = puVar5;
      do {
        if (puVar14 == puVar16) {
          puVar6 = &DAT_0011668c;
          pcVar17 = local_458;
        }
        else if (iVar7 == 0 || puVar16 != puVar14 + -1) {
          pcVar17 = " ";
          puVar6 = &DAT_00115a58;
        }
        else {
          pcVar17 = "";
          puVar6 = &DAT_00115a58;
        }
        iVar7 = iVar7 + 1;
        FUN_000d63dc(&local_448,pcVar17,*puVar14,1,puVar6);
        puVar14 = puVar14 + 1;
      } while (iVar7 != 0x10);
      FUN_000e6f30(&local_448,"\n");
    }
    iVar1 = iVar1 + 1;
    puVar5 = puVar5 + 0x10;
  } while (iVar1 != 6);
  if (DAT_0015ae8c != '\0') {
    FUN_000e6f30(&local_448,
                 "Shadow byte legend (one shadow byte represents %d application bytes):\n",8);
    FUN_000d63dc(&local_448,"  Addressable:           ",0,1,"\n");
    FUN_000e6f30(&local_448,"  Partially addressable: ");
    cVar10 = '\x01';
    do {
      cVar11 = cVar10 + '\x01';
      FUN_000d63dc(&local_448,&DAT_00115a58,cVar10,1," ");
      cVar10 = cVar11;
    } while (cVar11 != '\b');
    FUN_000e6f30(&local_448,"\n");
    FUN_000d63dc(&local_448,"  Heap left redzone:       ",0xfa,1,"\n");
    FUN_000d63dc(&local_448,"  Freed heap region:       ",0xfd,1,"\n");
    FUN_000d63dc(&local_448,"  Stack left redzone:      ",0xf1,1,"\n");
    FUN_000d63dc(&local_448,"  Stack mid redzone:       ",0xf2,1,"\n");
    FUN_000d63dc(&local_448,"  Stack right redzone:     ",0xf3,1,"\n");
    FUN_000d63dc(&local_448,"  Stack after return:      ",0xf5,1,"\n");
    FUN_000d63dc(&local_448,"  Stack use after scope:   ",0xf8,1,"\n");
    FUN_000d63dc(&local_448,"  Global redzone:          ",0xf9,1,"\n");
    FUN_000d63dc(&local_448,"  Global init order:       ",0xf6,1,"\n");
    FUN_000d63dc(&local_448,"  Poisoned by user:        ",0xf7,1,"\n");
    FUN_000d63dc(&local_448,"  Container overflow:      ",0xfc,1,"\n");
    FUN_000d63dc(&local_448,"  Array cookie:            ",0xac,1,"\n");
    FUN_000d63dc(&local_448,"  Intra object redzone:    ",0xbb,1,"\n");
    FUN_000d63dc(&local_448,"  ASan internal:           ",0xfe,1,"\n");
    FUN_000d63dc(&local_448,"  Left alloca redzone:     ",0xca,1,"\n");
    FUN_000d63dc(&local_448,"  Right alloca redzone:    ",0xcb,1,"\n");
    FUN_000d63dc(&local_448,"  Shadow gap:              ",0xcc,1,"\n");
  }
  FUN_000e6ef0(&DAT_000fff88,local_448);
  FUN_000e5414(local_448,local_444);
  return;
}
