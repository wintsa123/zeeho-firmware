// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000ed6e4、FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015aeb0，根据条件分支处理。
// 名称：FUN_00040aa8
// 地址：0x40aa8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00040aa8(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint local_40;
  int iStack_3c;

  FUN_000e39e4(&DAT_0015aeb0);
  if ((DAT_0015ae5c != '\0') && (DAT_0015aef0 != (int *)0x0)) {
    uVar1 = DAT_0015aef0[2];
    DAT_0015ae5c = '\0';
    if (uVar1 != 0) {
      local_40 = 0;
      iStack_3c = 0;
      uVar5 = uVar1;
      while( true ) {
        iVar8 = *DAT_0015aef0;
        if (iStack_3c != 0 || uVar5 <= local_40) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1b6,"((i)) < ((size_))",local_40,local_40,iStack_3c,uVar5,0);
        }
        iVar9 = local_40 * 0x24;
        iVar7 = iVar8 + iVar9;
        uVar5 = *(int *)(iVar7 + 8) + *(uint *)(iVar8 + iVar9);
        uVar10 = (*(uint *)(iVar8 + iVar9) >> 3) + 0x20000000;
        uVar5 = (uVar5 - 8 >> 3 | ((7 < uVar5) - 1) * 0x20000000) + 0x20000001;
        if (uVar5 - uVar10 < DAT_001899f8) {
          (*DAT_0015af58)(uVar10,0);
        }
        else {
          if (DAT_00187970 == 0) {
            DAT_00187970 = FUN_000e44b8();
            uVar11 = DAT_00187970 - 1;
            uVar3 = uVar11 & DAT_00187970;
          }
          else {
            uVar11 = DAT_00187970 - 1;
            uVar3 = uVar11 & DAT_00187970;
          }
          if (uVar3 != 0) {
            FUN_000e0fd4("IsPowerOfTwo(boundary)",uVar3,uVar5 - uVar10);
                    /* WARNING: Subroutine does not return */
            FUN_000ed68c();
          }
          uVar3 = uVar11 + uVar10 & -DAT_00187970;
          uVar11 = uVar5 & -DAT_00187970;
          if (uVar3 < uVar11) {
            if (uVar10 != uVar3) {
              (*DAT_0015af58)(uVar10,0,uVar3 - uVar10);
            }
            if (uVar5 != uVar11) {
              (*DAT_0015af58)(uVar11,0,uVar5 - uVar11);
            }
            FUN_000d9df0(uVar3,uVar11 - 1,0);
          }
          else {
            (*DAT_0015af58)(uVar10);
          }
        }
        uVar5 = *(int *)(iVar8 + iVar9) + *(int *)(iVar7 + 8);
        uVar10 = *(int *)(iVar7 + 4) + 7U & 0xfffffff8;
        iVar2 = (*(int *)(iVar8 + iVar9) + uVar10 >> 3) + 0x20000000;
        (*DAT_0015af58)(iVar2,0xf9,
                        ((uVar5 - 8 >> 3 | ((7 < uVar5) - 1) * 0x20000000) + 0x20000001) - iVar2);
        uVar5 = *(uint *)(iVar7 + 4);
        if (uVar5 != uVar10) {
          uVar10 = uVar5 & 7;
          uVar6 = (undefined1)uVar10;
          if (uVar10 == 0) {
            uVar6 = 0xf9;
          }
          puVar4 = (undefined1 *)
                   (((uVar5 & 0xfffffff8) + *(int *)(iVar8 + iVar9) >> 3) + 0x20000000);
          if (uVar10 == 0) {
            *puVar4 = uVar6;
          }
          else {
            if (DAT_0015ae91 == '\0') {
              uVar6 = 0;
            }
            *puVar4 = uVar6;
          }
        }
        bVar12 = 0xfffffffe < local_40;
        local_40 = local_40 + 1;
        iStack_3c = iStack_3c + (uint)bVar12;
        if (uVar1 <= local_40) break;
        uVar5 = DAT_0015aef0[2];
      }
    }
  }
  FUN_000e3a54(&DAT_0015aeb0);
  return;
}
