// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_0001f8b0、FUN_0002a528、size、FUN_00023d54，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_00020f02，根据条件分支处理。
// 名称：FUN_00020e60
// 地址：0x20e60
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020e60(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint local_40;
  uint uStack_3c;
  undefined8 local_38;
  undefined8 local_30;

  if (0xfffff000 < (uint)param_1[1]) {
    return 0;
  }
  software_interrupt(0);
  bVar12 = true;
  param_2[2] = 0;
  uVar11 = 2;
  uVar13 = param_1[4];
  do {
    uVar7 = param_1[3];
    if (uVar13 < uVar7) {
      FUN_0001f8b0(param_1[2] + uVar13,0,uVar7 - uVar13);
    }
    param_1[4] = uVar7;
    if (uVar7 < 0x1000) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                   ,0x3b5,"((buffer_.size())) >= ((4096))",0,uVar7,0,0x1000,0);
    }
    uVar13 = param_1[1];
    uVar1 = param_1[2];
    software_interrupt(0);
    if (uVar13 == 0) {
      return uVar11;
    }
    if (0xfffff000 < uVar13) {
      FUN_00023d54("Can\'t read directory entries from /proc/%d/task.\n",*param_1);
      return 0;
    }
    piVar8 = (int *)param_1[2];
    piVar10 = (int *)((int)piVar8 + uVar13);
    if (piVar8 < piVar10) {
      do {
        while( true ) {
          piVar9 = (int *)((int)piVar8 + (uint)*(ushort *)(piVar8 + 2));
          if (*piVar8 == 1) break;
          if (*piVar8 != 0) goto LAB_00020f02;
LAB_00020ef0:
          piVar8 = piVar9;
          if (piVar10 <= piVar9) goto LAB_00020f5a;
        }
        uVar11 = 1;
LAB_00020f02:
        if (9 < *(byte *)((int)piVar8 + 10) - 0x30) goto LAB_00020ef0;
        uVar18 = FUN_0001fd84((int)piVar8 + 10,uVar1);
        uVar7 = param_2[2];
        uVar3 = (uint)param_2[1] >> 3;
        uVar17 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
        local_30 = uVar18;
        if (uVar3 < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1be,"((size_)) <= ((capacity()))",uVar7,uVar7,0,uVar3,0);
        }
        if (uVar7 == uVar3) {
          uVar3 = uVar7 + 1;
          local_38 = VectorShiftRight(CONCAT44(uVar3,uVar3),0x20);
          if ((uVar7 & uVar3) != 0) {
            uVar7 = -LZCOUNT(uVar3);
            uVar2 = uVar7 + 0x20;
            iVar4 = -LZCOUNT(uVar3);
            uVar14 = iVar4 + 0x1f;
            uVar3 = 1 << (uVar2 & 0xff);
            uVar5 = (uint)((ulonglong)local_38 >> 0x20);
            uVar16 = (uint)local_38;
            uVar7 = 0 << (uVar2 & 0xff) | 1 << (uVar7 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
            bVar15 = uVar7 <= uVar5;
            if (uVar5 == uVar7) {
              bVar15 = uVar3 <= uVar16;
            }
            if (bVar15) {
                    /* WARNING: Subroutine does not return */
              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x17b,"((size)) < (((1ULL << (up + 1))))",uVar16,uVar16,uVar5,uVar3,
                           uVar7);
            }
            uVar6 = 0 << (uVar14 & 0xff) | 1 << (iVar4 - 1U & 0xff) | 1U >> (0x20 - uVar14 & 0xff);
            uVar2 = 1 << (uVar14 & 0xff);
            bVar15 = uVar5 <= uVar6;
            if (uVar6 == uVar5) {
              bVar15 = uVar16 <= uVar2;
            }
            if (bVar15) {
                    /* WARNING: Subroutine does not return */
              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x17c,"((size)) > (((1ULL << up)))",uVar16,uVar16,uVar5,uVar2,uVar6);
            }
            local_38 = CONCAT44(uVar7,uVar3);
          }
          local_40 = (uint)uVar17;
          uStack_3c = (uint)((ulonglong)uVar17 >> 0x20);
          bVar15 = uStack_3c <= local_38._4_4_;
          if (local_38._4_4_ == uStack_3c) {
            bVar15 = local_40 <= (uint)local_38;
          }
          if (!bVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",local_40,local_40,uStack_3c,
                         (uint)local_38,local_38._4_4_);
          }
          if (DAT_000c0a70 == 0) {
            DAT_000c0a70 = getauxval(6);
          }
          if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) goto LAB_00021194;
          uVar3 = uVar3 * 8 + (DAT_000c0a70 - 1) & -DAT_000c0a70;
          iVar4 = FUN_000221d0(uVar3,"InternalMmapVector");
          FUN_0001f840(iVar4,*param_2,param_2[2] << 3);
          FUN_00022258(*param_2,param_2[1]);
          uVar7 = param_2[2];
          param_2[1] = uVar3;
          *param_2 = iVar4;
        }
        else {
          iVar4 = *param_2;
        }
        param_2[2] = uVar7 + 1;
        FUN_0001f840(iVar4 + uVar7 * 8,&local_30,8);
        uVar1 = extraout_r1;
        piVar8 = piVar9;
      } while (piVar9 < piVar10);
    }
LAB_00020f5a:
    if (bVar12) {
      uVar7 = param_1[4];
      if (uVar7 - 0x400 < uVar13) {
        uVar13 = uVar7 * 2;
        if (uVar7 < uVar7 << 1) {
          if ((uint)param_1[3] < uVar13) {
            if (uVar13 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x1fc,"((new_capacity)) > ((0))",0,0,0,0,0);
            }
            if (uVar13 < uVar7) {
                    /* WARNING: Subroutine does not return */
              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar7,0,uVar13,0);
            }
            if (DAT_000c0a70 == 0) {
              DAT_000c0a70 = getauxval(6);
            }
            if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
LAB_00021194:
              FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
              FUN_0002a4d0();
            }
            uVar3 = (DAT_000c0a70 - 1) + uVar13 & -DAT_000c0a70;
            iVar4 = FUN_000221d0(uVar3,"InternalMmapVector");
            FUN_0001f840(iVar4,param_1[2],param_1[4]);
            FUN_00022258(param_1[2],param_1[3]);
            uVar7 = param_1[4];
            param_1[2] = iVar4;
            param_1[3] = uVar3;
          }
          else {
            iVar4 = param_1[2];
          }
          FUN_0001f8b0(iVar4 + uVar7,0,uVar13 - uVar7);
        }
        uVar11 = 1;
        param_1[4] = uVar13;
      }
      else {
        uVar13 = uVar7;
        if (param_2[2] != 0) {
          iVar4 = FUN_00020c10(param_1,*(undefined4 *)(*param_2 + (param_2[2] + 0x1fffffff) * 8));
          if (iVar4 == 0) goto LAB_00020f60;
          uVar13 = param_1[4];
        }
      }
    }
    else {
LAB_00020f60:
      uVar11 = 1;
      uVar13 = param_1[4];
    }
    bVar12 = false;
  } while( true );
}
