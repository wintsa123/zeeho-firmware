// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、capacity、LZCOUNT、FUN_000e44b8、FUN_000e0fd4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000eb3f4
// 地址：0xeb3f4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eb3f4(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  int local_2c [2];

  uVar7 = *(uint *)(param_1 + 0x10);
  if (uVar7 == 0) {
    return;
  }
  iVar9 = *(int *)(param_1 + 8);
  uVar6 = 0;
  do {
    iVar9 = iVar9 + uVar6 * 0x10;
    if (*(int *)(iVar9 + 8) == 0) {
      if (uVar7 <= uVar6 + 1) {
        return;
      }
    }
    else {
      uVar2 = param_2[2];
      uVar7 = (uint)param_2[1] >> 2;
      local_2c[0] = iVar9;
      if (uVar7 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1be,"((size_)) <= ((capacity()))",0,uVar2,0,uVar7,0);
      }
      if (uVar2 == uVar7) {
        uVar1 = uVar2 + 1;
        uVar5 = 0;
        uVar7 = uVar1;
        if ((uVar2 & uVar1) != 0) {
          uVar5 = -LZCOUNT(uVar1);
          uVar3 = uVar5 + 0x20;
          iVar9 = -LZCOUNT(uVar1);
          uVar8 = iVar9 + 0x1f;
          uVar7 = 1 << (uVar3 & 0xff);
          uVar5 = 0 << (uVar3 & 0xff) | 1 << (uVar5 & 0xff) | 1U >> (0x20 - uVar3 & 0xff);
          bVar10 = uVar5 == 0;
          if (uVar5 == 0) {
            bVar10 = uVar7 <= uVar1;
          }
          if (bVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar1,0,uVar7,uVar5);
          }
          uVar4 = 0 << (uVar8 & 0xff) | 1 << (iVar9 - 1U & 0xff) | 1U >> (0x20 - uVar8 & 0xff);
          uVar3 = 1 << (uVar8 & 0xff);
          if (uVar4 != 0 || uVar1 <= uVar3) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17c,"((size)) > (((1ULL << up)))",0,uVar1,0,uVar3,uVar4);
          }
        }
        if (uVar5 == 0 && uVar7 < uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",uVar5,uVar2,0,uVar7,uVar5);
        }
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 & DAT_00187970 - 1) != 0) {
          FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
          FUN_000ed68c();
        }
        uVar7 = uVar7 * 4 + (DAT_00187970 - 1) & -DAT_00187970;
        iVar9 = FUN_000e538c(uVar7,"InternalMmapVector");
        FUN_000e29fc(iVar9,*param_2,param_2[2] << 2);
        FUN_000e5414(*param_2,param_2[1]);
        uVar2 = param_2[2];
        *param_2 = iVar9;
        param_2[1] = uVar7;
      }
      else {
        iVar9 = *param_2;
      }
      param_2[2] = uVar2 + 1;
      FUN_000e29fc(iVar9 + uVar2 * 4,local_2c,4);
      uVar7 = *(uint *)(param_1 + 0x10);
      if (uVar7 <= uVar6 + 1) {
        return;
      }
    }
    uVar6 = uVar6 + 1;
    iVar9 = *(int *)(param_1 + 8);
    if (uVar7 <= uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",0,uVar6,0,uVar7,0);
    }
  } while( true );
}
