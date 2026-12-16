// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_000e2e14、FUN_000e2bc8、capacity、VectorShiftRight，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000d6648，根据条件分支处理。
// 名称：FUN_000d6534
// 地址：0xd6534
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000d6534(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint uVar16;
  undefined8 local_58;
  char *local_40;
  int local_3c;
  int local_38;
  char *local_34;
  int iStack_30;
  undefined4 local_2c;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0x54,"((frame_descr)) != (0)",&__DT_PLTGOT,0,0);
  }
  iVar1 = FUN_000e2e14(param_1,&local_40,10);
  if (iVar1 == 0) {
LAB_000d6648:
    uVar6 = 0;
  }
  else {
    iVar12 = 0;
    do {
      iVar2 = FUN_000e2e14(local_40,&local_40,10);
      iVar3 = FUN_000e2e14(local_40,&local_40,10);
      iVar4 = FUN_000e2e14(local_40,&local_40,10);
      if ((iVar2 == 0 || iVar3 == 0) || (*local_40 != ' ')) goto LAB_000d6648;
      local_40 = local_40 + 1;
      pcVar5 = (char *)FUN_000e2bc8(local_40,0x3a);
      if (pcVar5 == (char *)0x0) {
        local_2c = 0;
        iStack_30 = iVar4;
      }
      else if (pcVar5 < local_40 + iVar4) {
        iVar8 = (int)pcVar5 - (int)local_40;
        local_2c = FUN_000e2e14(pcVar5 + 1,0,10);
        iStack_30 = iVar8;
      }
      else {
        local_2c = 0;
        iStack_30 = iVar4;
      }
      uVar13 = param_2[2];
      uVar7 = (uint)param_2[1] / 0x14;
      local_3c = iVar2;
      local_38 = iVar3;
      local_34 = local_40;
      if (uVar7 < uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1be,"((size_)) <= ((capacity()))",uVar13,uVar13,0,uVar7,0);
      }
      if (uVar13 == uVar7) {
        uVar7 = uVar13 + 1;
        local_58 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
        if ((uVar13 & uVar7) != 0) {
          iVar2 = LZCOUNT(uVar7);
          uVar7 = -iVar2;
          uVar14 = uVar7 + 0x20;
          uVar11 = 0 << (uVar14 & 0xff) | 1 << (uVar7 & 0xff) | 1U >> (0x20 - uVar14 & 0xff);
          uVar9 = (uint)((ulonglong)local_58 >> 0x20);
          uVar16 = (uint)local_58;
          uVar7 = 1 << (uVar14 & 0xff);
          iVar2 = -iVar2;
          uVar14 = iVar2 + 0x1f;
          bVar15 = uVar11 <= uVar9;
          if (uVar9 == uVar11) {
            bVar15 = uVar7 <= uVar16;
          }
          if (bVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17b,"((size)) < (((1ULL << (up + 1))))",uVar7,uVar16,uVar9,uVar7,uVar11)
            ;
          }
          uVar10 = 0 << (uVar14 & 0xff) | 1 << (iVar2 - 1U & 0xff) | 1U >> (0x20 - uVar14 & 0xff);
          uVar14 = 1 << (uVar14 & 0xff);
          bVar15 = uVar9 <= uVar10;
          if (uVar10 == uVar9) {
            bVar15 = uVar16 <= uVar14;
          }
          if (bVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17c,"((size)) > (((1ULL << up)))",uVar10,uVar16,uVar9,uVar14,uVar10);
          }
          local_58 = CONCAT44(uVar11,uVar7);
        }
        if (local_58._4_4_ == 0 && (uint)local_58 < uVar13) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",uVar13,uVar13,0,(uint)local_58,
                       local_58._4_4_);
        }
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
          FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
          FUN_000ed68c();
        }
        uVar7 = uVar7 * 0x14 + (DAT_00187970 - 1) & -DAT_00187970;
        iVar2 = FUN_000e538c(uVar7,"InternalMmapVector");
        FUN_000e29fc(iVar2,*param_2,param_2[2] * 0x14);
        FUN_000e5414(*param_2,param_2[1]);
        uVar13 = param_2[2];
        *param_2 = iVar2;
        param_2[1] = uVar7;
      }
      else {
        iVar2 = *param_2;
      }
      param_2[2] = uVar13 + 1;
      iVar12 = iVar12 + 1;
      FUN_000e29fc(uVar13 * 0x14 + iVar2,&local_3c);
      local_40 = local_40 + iVar4;
    } while (iVar1 != iVar12);
    uVar6 = 1;
  }
  return uVar6;
}
