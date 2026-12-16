// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、LZCOUNT、FUN_000e44b8、FUN_000e538c、FUN_000e29fc，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000efc22，根据条件分支处理。
// 名称：FUN_000efa90
// 地址：0xefa90
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000efa90(int *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c [3];
  uint local_30;
  undefined1 local_2c;
  undefined2 local_2b;
  undefined1 local_29;

  if (1 < param_5) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x29f,"((tag == kDirectlyLeaked || tag == kIndirectlyLeaked)) != (0)",&__DT_PLTGOT
                 ,0,0);
  }
  uVar2 = param_1[3];
  uVar10 = (param_5 ^ 1) & 1;
  uVar1 = (undefined1)uVar10;
  uVar5 = uVar2;
  if (uVar2 == 0) {
    local_3c[0] = *param_1;
    uVar10 = (uint)param_1[2] / 0x14;
    *param_1 = local_3c[0] + 1;
    uVar8 = 0;
LAB_000efc22:
    local_29 = 0;
    local_2b = 0;
    local_3c[1] = 1;
    if (uVar10 == uVar5) {
      uVar6 = uVar10 + 1;
      uVar2 = 0;
      uVar5 = uVar6;
      if ((uVar6 & uVar10) != 0) {
        uVar5 = -LZCOUNT(uVar6);
        uVar10 = uVar5 + 0x20;
        uVar2 = 0 << (uVar10 & 0xff) | 1 << (uVar5 & 0xff) | 1U >> (0x20 - uVar10 & 0xff);
        uVar5 = 1 << (uVar10 & 0xff);
        bVar11 = uVar2 == 0;
        iVar3 = -LZCOUNT(uVar6);
        uVar4 = iVar3 + 0x1f;
        if (uVar2 == 0) {
          bVar11 = uVar5 <= uVar6;
        }
        if (bVar11) {
          local_3c[2] = param_4;
          local_30 = param_3;
          local_2c = uVar1;
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17b,"((size)) < (((1ULL << (up + 1))))",uVar10,uVar6,0,uVar5,uVar2);
        }
        uVar10 = 1 << (iVar3 - 1U & 0xff);
        uVar9 = 0 << (uVar4 & 0xff) | uVar10 | 1U >> (0x20 - uVar4 & 0xff);
        uVar4 = 1 << (uVar4 & 0xff);
        if (uVar9 != 0 || uVar6 <= uVar4) {
          local_3c[2] = param_4;
          local_30 = param_3;
          local_2c = uVar1;
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17c,"((size)) > (((1ULL << up)))",uVar10,uVar6,0,uVar4,uVar9);
        }
      }
      if (uVar2 == 0 && uVar5 < uVar8) {
        local_3c[2] = param_4;
        local_30 = param_3;
        local_2c = uVar1;
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",uVar5,uVar8,0,uVar5,uVar2);
      }
      local_3c[2] = param_4;
      local_30 = param_3;
      local_2c = uVar1;
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000efe8c;
      uVar5 = uVar5 * 0x14 + (DAT_00187970 - 1) & -DAT_00187970;
      iVar3 = FUN_000e538c(uVar5,"InternalMmapVector");
      FUN_000e29fc(iVar3,param_1[1],param_1[3] * 0x14);
      FUN_000e5414(param_1[1],param_1[2]);
      uVar2 = param_1[3];
      param_1[1] = iVar3;
      param_1[2] = uVar5;
    }
    else {
      iVar3 = param_1[1];
      local_3c[2] = param_4;
      local_30 = param_3;
      local_2c = uVar1;
    }
    param_1[3] = uVar2 + 1;
    FUN_000e29fc(uVar2 * 0x14 + iVar3,local_3c);
  }
  else {
    iVar3 = param_1[1];
    uVar6 = 0;
    iVar7 = 0;
    while ((uVar4 = *(uint *)(iVar3 + 0xc), uVar4 != param_3 ||
           (uVar4 = (uint)*(byte *)(iVar3 + 0x10), uVar4 != uVar10))) {
      uVar8 = uVar6 + 1;
      if (iVar7 == 0 && uVar2 - 1 == uVar6) goto LAB_000efb24;
      bVar11 = 0xfffffffe < uVar6;
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0x14;
      iVar7 = iVar7 + (uint)bVar11;
      if (iVar7 == 0 && uVar2 == uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",uVar4,uVar2,0,uVar2,0);
      }
    }
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    uVar5 = param_1[3];
    if (iVar7 != 0 || uVar5 <= uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",uVar5,uVar6,iVar7,uVar5,0);
    }
    *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + param_4;
    uVar5 = param_1[3];
    uVar8 = uVar6;
LAB_000efb24:
    if (uVar8 == uVar5) {
      if (uVar8 == 5000) {
        return;
      }
      local_3c[0] = *param_1;
      *param_1 = local_3c[0] + 1;
      uVar10 = (uint)param_1[2] / 0x14;
      local_29 = 0;
      local_2b = 0;
      local_3c[1] = 1;
      if (uVar10 < uVar8) {
        local_3c[2] = param_4;
        local_30 = param_3;
        local_2c = uVar1;
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1be,"((size_)) <= ((capacity()))",0,uVar8,0,uVar10,0);
      }
      goto LAB_000efc22;
    }
  }
  if (DAT_0058a044 != '\0') {
    if ((uint)param_1[3] <= uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",0,uVar8,0,param_1[3],0);
    }
    uVar5 = param_1[6];
    local_48 = *(undefined4 *)(param_1[1] + uVar8 * 0x14);
    uVar2 = (uint)param_1[5] / 0xc;
    local_44 = param_2;
    local_40 = param_4;
    if (uVar2 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1be,"((size_)) <= ((capacity()))",0,uVar5,0,uVar2,0);
    }
    if (uVar5 == uVar2) {
      uVar10 = uVar5 + 1;
      uVar8 = 0;
      uVar2 = uVar10;
      if ((uVar5 & uVar10) != 0) {
        uVar2 = -LZCOUNT(uVar10);
        uVar6 = uVar2 + 0x20;
        uVar8 = 0 << (uVar6 & 0xff) | 1 << (uVar2 & 0xff) | 1U >> (0x20 - uVar6 & 0xff);
        uVar2 = 1 << (uVar6 & 0xff);
        bVar11 = uVar8 == 0;
        iVar3 = -LZCOUNT(uVar10);
        uVar6 = iVar3 + 0x1f;
        if (uVar8 == 0) {
          bVar11 = uVar2 <= uVar10;
        }
        if (bVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar10,0,uVar2,uVar8);
        }
        uVar4 = 0 << (uVar6 & 0xff) | 1 << (iVar3 - 1U & 0xff) | 1U >> (0x20 - uVar6 & 0xff);
        uVar6 = 1 << (uVar6 & 0xff);
        if (uVar4 != 0 || uVar10 <= uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x17c,"((size)) > (((1ULL << up)))",0,uVar10,0,uVar6,uVar4);
        }
      }
      if (uVar8 == 0 && uVar2 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar5,0,uVar2,uVar8);
      }
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 & DAT_00187970 - 1) != 0) {
LAB_000efe8c:
        FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      uVar2 = (DAT_00187970 - 1) + uVar2 * 0xc & -DAT_00187970;
      iVar3 = FUN_000e538c(uVar2,"InternalMmapVector");
      FUN_000e29fc(iVar3,param_1[4],param_1[6] * 0xc);
      FUN_000e5414(param_1[4],param_1[5]);
      uVar5 = param_1[6];
      param_1[4] = iVar3;
      param_1[5] = uVar2;
    }
    else {
      iVar3 = param_1[4];
    }
    param_1[6] = uVar5 + 1;
    FUN_000e29fc(uVar5 * 0xc + iVar3,&local_48);
  }
  return;
}
