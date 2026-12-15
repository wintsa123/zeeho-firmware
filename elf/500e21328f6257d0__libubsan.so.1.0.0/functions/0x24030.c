// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000212fc、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0、FUN_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_00024030
// 地址：0x24030
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00024030(undefined4 *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  char *local_a8;
  uint local_98;
  int local_88 [2];
  int local_80;
  char *local_7c;
  undefined4 uStack_78;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  param_1[3] = *param_1;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_000242b2:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar7 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
  pcVar1 = (char *)FUN_000221d0(uVar7,"InternalMmapVector",0);
  FUN_0001f840(pcVar1,0,0);
  FUN_00022258(0,0);
  local_a8 = pcVar1;
  local_98 = uVar7;
  if (uVar7 < 0x1000) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_000242b2;
    local_98 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
    local_a8 = (char *)FUN_000221d0(local_98,"InternalMmapVector",0);
    FUN_0001f840(local_a8,pcVar1,0);
    FUN_00022258(pcVar1,uVar7);
  }
  FUN_0001f8b0(local_a8,0,0x1000);
  *local_a8 = '\0';
  local_5c = 0;
  local_7c = local_a8;
  uStack_78 = 0x1000;
  iVar2 = FUN_00024464(param_1,local_88);
  iVar10 = 0;
  pcVar1 = local_7c;
  do {
    local_7c = pcVar1;
    if (iVar2 == 0) {
      FUN_00022258(local_a8,local_98);
      return;
    }
    if (*pcVar1 != '\0') {
      iVar2 = local_88[0];
      if (iVar10 == 0) {
        iVar2 = 0;
      }
      iVar2 = iVar2 - local_80;
      local_58 = 0;
      uStack_54 = 0;
      local_50 = 0;
      uStack_4c = 0;
      local_38 = 0;
      FUN_0001f8b0(auStack_48,0,0x10);
      local_30 = 0;
      uStack_2c = 0;
      local_34 = 0;
      FUN_0001aff8(&local_58,pcVar1,iVar2);
      FUN_00023e80(local_88,&local_58);
      uVar8 = param_2[2];
      uVar7 = (uint)param_2[1] / 0x30;
      if (uVar7 < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1be,"((size_)) <= ((capacity()))",uVar8,uVar8,0,uVar7,0);
      }
      if (uVar8 == uVar7) {
        uVar6 = uVar8 + 1;
        uVar12 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
        uVar7 = (uint)uVar12;
        uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
        if ((uVar8 & uVar6) == 0) {
          uVar9 = uVar3;
          if (uVar3 == 0 && uVar7 < uVar8) {
LAB_000242c8:
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",uVar8,uVar8,0,uVar7,uVar9);
          }
        }
        else {
          iVar2 = LZCOUNT(uVar6);
          uVar9 = -iVar2;
          uVar4 = uVar9 + 0x20;
          uVar6 = 1 << (uVar4 & 0xff);
          uVar9 = 0 << (uVar4 & 0xff) | 1 << (uVar9 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
          iVar2 = -iVar2;
          uVar4 = iVar2 + 0x1f;
          bVar11 = uVar9 <= uVar3;
          if (uVar3 == uVar9) {
            bVar11 = uVar6 <= uVar7;
          }
          if (bVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17b,"((size)) < (((1ULL << (up + 1))))",uVar6,uVar12,uVar6,uVar9);
          }
          uVar5 = 0 << (uVar4 & 0xff) | 1 << (iVar2 - 1U & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
          uVar4 = 1 << (uVar4 & 0xff);
          bVar11 = uVar3 <= uVar5;
          if (uVar5 == uVar3) {
            bVar11 = uVar7 <= uVar4;
          }
          if (bVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17c,"((size)) > (((1ULL << up)))",uVar7,uVar7,uVar3,uVar4,uVar5);
          }
          uVar7 = uVar6;
          if (uVar9 == 0 && uVar6 < uVar8) goto LAB_000242c8;
        }
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_000242b2;
        uVar7 = uVar6 * 0x30 + (DAT_000c0a70 - 1) & -DAT_000c0a70;
        iVar2 = FUN_000221d0(uVar7,"InternalMmapVector");
        FUN_0001f840(iVar2,*param_2,param_2[2] * 0x30);
        FUN_00022258(*param_2,param_2[1]);
        uVar8 = param_2[2];
        *param_2 = iVar2;
        param_2[1] = uVar7;
      }
      else {
        iVar2 = *param_2;
      }
      param_2[2] = uVar8 + 1;
      FUN_0001f840(uVar8 * 0x30 + iVar2,&local_58);
    }
    iVar10 = iVar10 + 1;
    iVar2 = FUN_00024464(param_1,local_88);
    pcVar1 = local_7c;
  } while( true );
}
