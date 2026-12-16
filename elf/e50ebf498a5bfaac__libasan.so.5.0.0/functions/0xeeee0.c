// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_00031520、FUN_0003043c、FUN_00030444、FUN_00030454，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000eeee0
// 地址：0xeeee0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eeee0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  uint local_30;

  local_3c = param_1;
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x18b,"((arg)) != (0)",param_4,0,0);
  }
  local_3c = FUN_00031520();
  FUN_0003043c(auStack_38,local_3c);
  iVar1 = FUN_00030444(auStack_38);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_00030454(auStack_38);
  if (iVar1 == 2) {
    return;
  }
  iVar1 = FUN_00030454(auStack_38);
  if (iVar1 == 3) {
    return;
  }
  iVar1 = FUN_00030468(auStack_38);
  if (((iVar1 != 0) && (FUN_000e7a88(&local_34,param_2[1],iVar1), 1 < local_30)) &&
     (iVar1 = *(int *)(local_34 + 4), iVar1 != 0)) {
    if (*(char *)(param_2 + 2) == '\0') {
      return;
    }
    uVar2 = FUN_000f1bb4();
    iVar1 = FUN_000de378(uVar2,iVar1);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_0003045c(auStack_38,2);
  piVar7 = (int *)*param_2;
  uVar5 = piVar7[2];
  uVar3 = (uint)piVar7[1] >> 2;
  if (uVar3 < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                 ,0x1be,"((size_)) <= ((capacity()))",0,uVar5,0,uVar3,0);
  }
  if (uVar5 == uVar3) {
    uVar4 = uVar5 + 1;
    uVar8 = 0;
    uVar3 = uVar4;
    if ((uVar5 & uVar4) != 0) {
      uVar3 = -LZCOUNT(uVar4);
      uVar9 = uVar3 + 0x20;
      uVar8 = 0 << (uVar9 & 0xff) | 1 << (uVar3 & 0xff) | 1U >> (0x20 - uVar9 & 0xff);
      uVar3 = 1 << (uVar9 & 0xff);
      bVar10 = uVar8 == 0;
      iVar1 = -LZCOUNT(uVar4);
      uVar9 = iVar1 + 0x1f;
      if (uVar8 == 0) {
        bVar10 = uVar3 <= uVar4;
      }
      if (bVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x17b,"((size)) < (((1ULL << (up + 1))))",0,uVar4,0,uVar3,uVar8);
      }
      uVar6 = 0 << (uVar9 & 0xff) | 1 << (iVar1 - 1U & 0xff) | 1U >> (0x20 - uVar9 & 0xff);
      uVar9 = 1 << (uVar9 & 0xff);
      if (uVar6 != 0 || uVar4 <= uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x17c,"((size)) > (((1ULL << up)))",0,uVar4,0,uVar9,uVar6);
      }
    }
    if (uVar8 == 0 && uVar3 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar5,0,uVar3,uVar8);
    }
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 & DAT_00187970 - 1) != 0) {
      FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    uVar3 = uVar3 * 4 + (DAT_00187970 - 1) & -DAT_00187970;
    iVar1 = FUN_000e538c(uVar3,"InternalMmapVector");
    FUN_000e29fc(iVar1,*piVar7,piVar7[2] << 2);
    FUN_000e5414(*piVar7,piVar7[1]);
    uVar5 = piVar7[2];
    *piVar7 = iVar1;
    piVar7[1] = uVar3;
  }
  else {
    iVar1 = *piVar7;
  }
  piVar7[2] = uVar5 + 1;
  FUN_000e29fc(iVar1 + uVar5 * 4,&local_3c,4);
  return;
}
