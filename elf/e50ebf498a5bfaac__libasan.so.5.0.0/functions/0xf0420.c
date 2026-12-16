// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e79b0、FUN_000eeb84、FUN_000ec004、FUN_000ec2e4、FUN_000eb328，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00115ac8，根据条件分支处理。
// 名称：FUN_000f0420
// 地址：0xf0420
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f0420(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *local_64;
  undefined8 local_60;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;

  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 4);
  local_60 = 0;
  uVar8 = 0;
  do {
    FUN_000e79b0(&local_34,*(undefined4 *)(iVar4 + uVar8 * 0x14 + 0xc));
    iVar4 = local_30;
    if (local_30 != 0) {
      iVar7 = 0;
      local_64 = (int *)(local_34 + -4);
      do {
        local_64 = local_64 + 1;
        iVar5 = *local_64;
        local_40 = 0;
        uVar1 = FUN_000eeb84();
        uVar6 = iVar5 - 3U & 0xfffffffe;
        uVar2 = FUN_000ec004();
        local_3c = 0;
        iVar5 = FUN_000ec2e4(uVar2,uVar6,&local_3c,auStack_38);
        if (((iVar5 == 0) || (local_3c == 0)) ||
           (iVar5 = FUN_000eb328(uVar1,local_3c,&DAT_00115ac8,&local_40), iVar5 == 0)) {
          uVar2 = FUN_000ec004();
          iVar5 = FUN_000ec338(uVar2,uVar6);
          piVar9 = (int *)iVar5;
          while (((piVar9 != (int *)0x0 &&
                  (iVar3 = FUN_000eb328(uVar1,piVar9[5],&DAT_00115ac8,&local_40), iVar3 == 0)) &&
                 (iVar3 = FUN_000eb328(uVar1,piVar9[7],&DAT_00115ac8,&local_40), iVar3 == 0))) {
            piVar9 = (int *)*piVar9;
          }
          FUN_000eb6c8(iVar5);
        }
        if (local_40 != 0) {
          if (local_60._4_4_ != 0 || *(uint *)(param_1 + 0xc) <= (uint)local_60) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1b6,"((i)) < ((size_))",(uint)local_60,(uint)local_60,local_60._4_4_,
                         *(uint *)(param_1 + 0xc),0);
          }
          iVar4 = *(int *)(param_1 + 4) + uVar8 * 0x14;
          *(int *)(local_40 + 0xc) = *(int *)(local_40 + 0xc) + *(int *)(iVar4 + 8);
          uVar6 = *(uint *)(param_1 + 0xc);
          if (local_60._4_4_ != 0 || uVar6 <= (uint)local_60) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1b6,"((i)) < ((size_))",(uint)local_60,(uint)local_60,local_60._4_4_,
                         uVar6,0);
          }
          *(int *)(local_40 + 8) = *(int *)(local_40 + 8) + *(int *)(iVar4 + 4);
          *(undefined1 *)(iVar4 + 0x11) = 1;
          goto LAB_000f050c;
        }
        iVar7 = iVar7 + 1;
      } while (iVar4 != iVar7);
    }
    uVar6 = *(uint *)(param_1 + 0xc);
LAB_000f050c:
    uVar8 = uVar8 + 1;
    if (uVar6 <= uVar8) {
      return;
    }
    local_60 = VectorShiftRight(CONCAT44(uVar8,uVar8),0x20);
    iVar4 = *(int *)(param_1 + 4);
    if (uVar6 <= uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1b6,"((i)) < ((size_))",uVar8,uVar8,0,uVar6,0);
    }
  } while( true );
}
