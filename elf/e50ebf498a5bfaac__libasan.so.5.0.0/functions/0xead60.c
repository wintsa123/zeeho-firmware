// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_000e2bc8、FUN_000e2c34、FUN_000e6ef0、FUN_000ed68c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000eae18，根据条件分支处理。
// 名称：FUN_000ead60
// 地址：0xead60
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ead60(int *param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  bool bVar16;
  uint uVar17;
  undefined8 local_48;
  undefined4 local_38;
  int local_34;

  if ((char)param_1[0xd] == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_suppressions.cc"
                 ,0x6a,"((can_parse_)) != (0)",0,0,0);
  }
  if (param_2 == (char *)0x0) {
    return;
  }
  do {
    if (*param_2 == '\t' || *param_2 == ' ') {
      do {
        param_2 = param_2 + 1;
      } while (*param_2 == ' ' || *param_2 == '\t');
    }
    pcVar1 = (char *)FUN_000e2bc8(param_2,10);
    if (pcVar1 == (char *)0x0) {
      iVar11 = FUN_000e2c34(param_2);
      pcVar1 = param_2 + iVar11;
    }
    if ((param_2 == pcVar1) || (*param_2 == '#')) {
      cVar6 = *pcVar1;
    }
    else {
      pcVar7 = pcVar1;
      do {
        pcVar9 = pcVar7 + -1;
        if ((pcVar7[-1] & 0xfbU) != 9 && pcVar7[-1] != 0x20) break;
        pcVar7 = pcVar9;
      } while (param_2 != pcVar9);
      iVar11 = param_1[1];
      if (iVar11 < 1) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0;
        puVar14 = (undefined4 *)(*param_1 + -4);
        while( true ) {
          puVar14 = puVar14 + 1;
          pcVar9 = (char *)*puVar14;
          cVar6 = *pcVar9;
          pcVar3 = param_2;
          if (*param_2 == cVar6) {
            do {
              pcVar9 = pcVar9 + 1;
              cVar6 = *pcVar9;
              pcVar3 = pcVar3 + 1;
            } while (*pcVar3 == cVar6);
          }
          if ((cVar6 == '\0') && (*pcVar3 == ':')) break;
          iVar8 = iVar8 + 1;
          if (iVar8 == iVar11) goto LAB_000eae18;
        }
        param_2 = pcVar3 + 1;
      }
      if (iVar11 == iVar8) {
LAB_000eae18:
        FUN_000e6ef0("%s: failed to parse suppressions\n",DAT_0012f958);
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      iVar11 = (int)pcVar7 - (int)param_2;
      FUN_000e2a6c(&local_38,0,0x10);
      local_38 = *(undefined4 *)(*param_1 + iVar8 * 4);
      local_34 = FUN_000dc400(iVar11 + 1,0);
      FUN_000e29fc(local_34,param_2,iVar11);
      *(undefined1 *)(local_34 + iVar11) = 0;
      uVar12 = param_1[4];
      uVar15 = (uint)param_1[3] >> 4;
      if (uVar15 < uVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1be,"((size_)) <= ((capacity()))",0,uVar12,0,uVar15,0);
      }
      if (uVar12 == uVar15) {
        uVar15 = uVar12 + 1;
        local_48 = VectorShiftRight(CONCAT44(uVar15,uVar15),0x20);
        if ((uVar12 & uVar15) != 0) {
          uVar10 = -LZCOUNT(uVar15);
          uVar2 = uVar10 + 0x20;
          iVar11 = -LZCOUNT(uVar15);
          uVar13 = iVar11 + 0x1f;
          uVar15 = 1 << (uVar2 & 0xff);
          uVar4 = (uint)((ulonglong)local_48 >> 0x20);
          uVar17 = (uint)local_48;
          uVar10 = 0 << (uVar2 & 0xff) | 1 << (uVar10 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
          bVar16 = uVar10 <= uVar4;
          if (uVar4 == uVar10) {
            bVar16 = uVar15 <= uVar17;
          }
          if (bVar16) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17b,"((size)) < (((1ULL << (up + 1))))",uVar15,uVar17,uVar4,uVar15,
                         uVar10);
          }
          uVar5 = 0 << (uVar13 & 0xff) | 1 << (iVar11 - 1U & 0xff) | 1U >> (0x20 - uVar13 & 0xff);
          uVar2 = 1 << (uVar13 & 0xff);
          bVar16 = uVar4 <= uVar5;
          if (uVar5 == uVar4) {
            bVar16 = uVar17 <= uVar2;
          }
          if (bVar16) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x17c,"((size)) > (((1ULL << up)))",0,uVar17,uVar4,uVar2,uVar5);
          }
          local_48 = CONCAT44(uVar10,uVar15);
        }
        if (local_48._4_4_ == 0 && (uint)local_48 < uVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar12,0,(uint)local_48,
                       local_48._4_4_);
        }
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
          FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
          FUN_000ed68c();
        }
        uVar15 = uVar15 * 0x10 + (DAT_00187970 - 1) & -DAT_00187970;
        iVar11 = FUN_000e538c(uVar15,"InternalMmapVector");
        FUN_000e29fc(iVar11,param_1[2],param_1[4] << 4);
        FUN_000e5414(param_1[2],param_1[3]);
        uVar12 = param_1[4];
        param_1[2] = iVar11;
        param_1[3] = uVar15;
      }
      else {
        iVar11 = param_1[2];
      }
      param_1[4] = uVar12 + 1;
      FUN_000e29fc(iVar11 + uVar12 * 0x10,&local_38,0x10);
      *(undefined1 *)((int)param_1 + iVar8 + 0x14) = 1;
      cVar6 = *pcVar1;
    }
    if (cVar6 == '\0') {
      return;
    }
    param_2 = pcVar1 + 1;
  } while( true );
}
