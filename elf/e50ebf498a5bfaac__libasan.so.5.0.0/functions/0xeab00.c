// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、capacity、LZCOUNT、FUN_000e44b8、FUN_000e0fd4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000eab00
// 地址：0xeab00
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eab00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 local_30;
  undefined4 uStack_2c;

  uVar4 = *(uint *)(param_1 + 0xc);
  uVar2 = *(uint *)(param_1 + 8) >> 3;
  local_30 = param_3;
  uStack_2c = param_4;
  if (uVar2 < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1be,"((size_)) <= ((capacity()))",uVar4,uVar4,0,uVar2,0);
  }
  if (uVar4 == uVar2) {
    uVar3 = uVar4 + 1;
    uVar6 = 0;
    uVar2 = uVar4;
    uVar1 = uVar3;
    if ((uVar4 & uVar3) != 0) {
      uVar2 = -LZCOUNT(uVar3);
      uVar6 = uVar2 + 0x20;
      iVar5 = -LZCOUNT(uVar3);
      uVar7 = iVar5 + 0x1f;
      uVar1 = 1 << (uVar6 & 0xff);
      uVar6 = 0 << (uVar6 & 0xff) | 1 << (uVar2 & 0xff) | 1U >> (0x20 - uVar6 & 0xff);
      bVar8 = uVar6 == 0;
      if (uVar6 == 0) {
        bVar8 = uVar1 <= uVar3;
      }
      if (bVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar3,0,uVar1,uVar6);
      }
      uVar2 = 0 << (uVar7 & 0xff) | 1 << (iVar5 - 1U & 0xff) | 1U >> (0x20 - uVar7 & 0xff);
      uVar7 = 1 << (uVar7 & 0xff);
      if (uVar2 != 0 || uVar3 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x17c,"((size)) > (((1ULL << up)))",uVar2,uVar3,0,uVar7,uVar2);
      }
    }
    if (uVar6 == 0 && uVar1 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",uVar2,uVar4,0,uVar1,uVar6);
    }
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 & DAT_00187970 - 1) != 0) {
      FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    uVar2 = uVar1 * 8 + (DAT_00187970 - 1) & -DAT_00187970;
    iVar5 = FUN_000e538c(uVar2,"InternalMmapVector");
    FUN_000e29fc(iVar5,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0xc) << 3);
    FUN_000e5414(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    uVar4 = *(uint *)(param_1 + 0xc);
    *(int *)(param_1 + 4) = iVar5;
    *(uint *)(param_1 + 8) = uVar2;
  }
  else {
    iVar5 = *(int *)(param_1 + 4);
  }
  *(uint *)(param_1 + 0xc) = uVar4 + 1;
  FUN_000e29fc(iVar5 + uVar4 * 8,&local_30,8);
  return;
}
