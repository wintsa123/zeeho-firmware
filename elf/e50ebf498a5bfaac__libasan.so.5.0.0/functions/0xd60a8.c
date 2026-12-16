// 功能：实现 __asan_poison_intra_object_redzone：处理相关业务逻辑；调用 block、FUN_000e6ef0、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "__asan_%spoison_intra_object_redzone [%p,%p) …"，并访问全局量 DAT_00189984，根据条件分支处理。
// 名称：__asan_poison_intra_object_redzone
// 地址：0xd60a8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000d4458) */
/* WARNING: Removing unreachable block (ram,0x000d4280) */
/* WARNING: Removing unreachable block (ram,0x000d432e) */

void __asan_poison_intra_object_redzone(uint param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined1 auStack_450 [4];
  undefined4 uStack_44c;
  uint uStack_448;
  undefined4 uStack_444;
  undefined8 uStack_440;
  undefined1 *puStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined1 auStack_42c [1024];
  undefined4 uStack_2c;

  uVar6 = param_1 + param_2;
  uStack_440 = CONCAT44(uStack_440._4_4_,param_2);
  if ((DAT_00189984 != 0) &&
     (FUN_000e6ef0("__asan_%spoison_intra_object_redzone [%p,%p) %zd\n",&DAT_00115a58,param_1,uVar6,
                   param_2), 1 < DAT_00189984)) {
    puStack_438 = auStack_42c;
    uStack_430 = 0;
    uStack_434 = 0;
    uStack_2c = 0;
    uStack_444 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    uStack_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar2 = FUN_000dbd74();
      if (iVar2 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&puStack_438,0x100,uStack_444,auStack_450,0,0,0,0);
        }
      }
      else {
        uStack_448 = (uint)*(byte *)(iVar2 + 0x6d90);
        if (uStack_448 == 0) {
          uStack_44c = FUN_000dab68();
          uVar3 = FUN_000dab9c(iVar2);
          uVar5 = uStack_448;
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&puStack_438,0x100,uStack_444,auStack_450,uStack_448,uStack_44c,uVar3,cVar1);
          *(char *)(iVar2 + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000e8534(&puStack_438);
  }
  if ((uint)uStack_440 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                 ,0x4e,"((size)) != (0)",0,0,0,0,0);
  }
  if (0x1000 < (uint)uStack_440) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                 ,0x4f,"((size)) <= ((4096))",0,(uint)uStack_440,0,0x1000,0);
  }
  if ((uVar6 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                 ,0x50,"((IsAligned(end, (1ULL << kDefaultShadowScale)))) != (0)",0,0,0);
  }
  uVar5 = param_1 & 7;
  if (uVar5 == 0) goto joined_r0x000d4322;
  if ((0x1fffffff < param_1) &&
     ((DAT_0015e9f4 == 0 || param_1 < DAT_0015e9f4 || (DAT_0015e9f8 < param_1)))) {
    uStack_440 = VectorShiftRight(CONCAT44(param_1,param_1),0x20);
    uVar8 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar7 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar9 = uVar7 == 0;
    if (uVar7 == 0) {
      bVar9 = uVar8 <= param_1;
    }
    if (DAT_0015e9fc < param_1) {
      bVar9 = false;
    }
    if (!bVar9) {
      uVar4 = (uint)DAT_0015ae8a;
      if (uVar4 != 0) goto LAB_000d4434;
      if (DAT_0015e9f4 == 0) {
        if (param_1 < 0x24000000) goto LAB_000d4434;
LAB_000d4600:
        uVar7 = uVar8 >> 3 | uVar7 << 0x1d;
        uVar4 = (uint)(0xe0000000 < uVar7);
        if (uVar4 == 0 && uVar7 + 0x1fffffff < param_1) {
LAB_000d4434:
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                       ,0x179,"((AddrIsInMem(p))) != (0)",uVar4,0,0);
        }
      }
      else {
        uVar4 = (uint)(0xe0000000 < DAT_0015e9f4 >> 3);
        if (uVar4 == 0 && (DAT_0015e9f4 >> 3) + 0x1fffffff < param_1) {
          uStack_440._4_4_ = (undefined4)((ulonglong)uStack_440 >> 0x20);
          uStack_440 = CONCAT44(uStack_440._4_4_,DAT_0015e9f8);
          uVar4 = (uint)(0xdffffffe < DAT_0015e9f8 >> 3);
          bVar9 = uVar4 == 0;
          if (uVar4 == 0) {
            bVar9 = (DAT_0015e9f8 >> 3) + 0x20000001 <= param_1;
          }
          if ((!bVar9) || (DAT_0015e9f4 - 1 < param_1)) {
            if (param_1 < DAT_0015e9f8 + 1) goto LAB_000d4434;
            goto LAB_000d4600;
          }
        }
        else if (param_1 < 0x24000000) goto LAB_000d4434;
      }
    }
  }
  uVar7 = param_1 >> 3;
  param_1 = (param_1 | 7) + 1;
  *(char *)(uVar7 + 0x20000000) = (char)uVar5;
joined_r0x000d4322:
  do {
    if (uVar6 <= param_1) {
      return;
    }
    if ((0x1fffffff < param_1) &&
       ((DAT_0015e9f4 == 0 || param_1 < DAT_0015e9f4 || (DAT_0015e9f8 < param_1)))) {
      uVar7 = (DAT_0015e9fc >> 3) + 0x20000001;
      uVar5 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
      bVar9 = uVar5 == 0;
      if (uVar5 == 0) {
        bVar9 = uVar7 <= param_1;
      }
      if (DAT_0015e9fc < param_1) {
        bVar9 = false;
      }
      if (!bVar9) {
        uVar4 = DAT_0015e9f4;
        if (DAT_0015ae8a != 0) goto LAB_000d4434;
        if (DAT_0015e9f4 == 0) {
          if (param_1 < 0x24000000) goto LAB_000d4434;
LAB_000d450c:
          uVar5 = uVar7 >> 3 | uVar5 << 0x1d;
          uVar4 = 0;
          if (uVar5 < 0xe0000001 && uVar5 + 0x1fffffff < param_1) goto LAB_000d4434;
        }
        else if (DAT_0015e9f4 >> 3 < 0xe0000001 && (DAT_0015e9f4 >> 3) + 0x1fffffff < param_1) {
          if ((0xdffffffe < DAT_0015e9f8 >> 3 || param_1 < (DAT_0015e9f8 >> 3) + 0x20000001) ||
             (uVar4 = DAT_0015e9f4 - 1, uVar4 < param_1)) {
            if (DAT_0015e9f8 + 1 <= param_1) goto LAB_000d450c;
            goto LAB_000d4434;
          }
        }
        else if (param_1 < 0x24000000) goto LAB_000d4434;
      }
    }
    uVar5 = param_1 >> 3;
    param_1 = param_1 + 8;
    *(undefined1 *)(uVar5 + 0x20000000) = 0xbb;
  } while( true );
}
