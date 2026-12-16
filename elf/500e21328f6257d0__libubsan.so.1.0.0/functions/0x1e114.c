// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000212fc、FUN_00022578、VectorShiftRight、FUN_0002a528、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_0001e114
// 地址：0x1e114
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0001e114(undefined4 param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint local_50;
  int iStack_4c;
  int local_2c [2];

  param_2[2] = 0;
  if (param_3 == 0) {
    return 1;
  }
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  uVar5 = DAT_000c0a70;
  iVar1 = FUN_00022578(param_1,0,param_4);
  if (iVar1 == -1) {
    return 0;
  }
  uVar3 = param_2[2];
  uVar7 = 0;
  uVar8 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  uVar4 = 0;
  if (uVar3 == 0) goto LAB_0001e1b4;
LAB_0001e168:
  uVar4 = uVar7;
  if (uVar3 <= uVar7) {
LAB_0001e1f8:
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_file.cc"
                 ,0x98,"((read_len)) < ((buff->size()))",0,uVar7,0,uVar3,0);
  }
  do {
    local_50 = (uint)uVar8;
    iStack_4c = (int)((ulonglong)uVar8 >> 0x20);
    if (iStack_4c == 0 && local_50 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_file.cc"
                   ,0x99,"((buff->size())) <= ((max_len))",local_50,uVar3,0,local_50,iStack_4c);
    }
    iVar2 = FUN_000225b0(iVar1,*param_2 + uVar4,uVar3 - uVar4,local_2c,param_4);
    if (iVar2 == 0) {
      thunk_FUN_000204b4(iVar1);
      return 0;
    }
    uVar7 = local_2c[0] + uVar4;
    if (local_2c[0] == 0) {
LAB_0001e2aa:
      thunk_FUN_000204b4(iVar1);
      uVar5 = param_2[2];
      if (uVar5 < uVar4) {
        uVar6 = param_2[1];
        if (uVar6 < uVar4) {
          if (uVar4 == 0) {
LAB_0001e32e:
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fc,"((new_capacity)) > ((0))",uVar6,0,0);
          }
          if (uVar4 < uVar5) {
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar5,0,uVar4,0);
          }
          if (DAT_000c0a70 == 0) {
            DAT_000c0a70 = FUN_000212fc();
          }
          if ((DAT_000c0a70 & DAT_000c0a70 - 1) != 0) {
LAB_0001e34a:
            FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
            FUN_0002a4d0();
          }
          uVar3 = (DAT_000c0a70 - 1) + uVar4 & -DAT_000c0a70;
          iVar1 = FUN_000221d0(uVar3,"InternalMmapVector");
          FUN_0001f840(iVar1,*param_2,param_2[2]);
          FUN_00022258(*param_2,param_2[1]);
          uVar5 = param_2[2];
          *param_2 = iVar1;
          param_2[1] = uVar3;
        }
        else {
          iVar1 = *param_2;
        }
        FUN_0001f8b0(iVar1 + uVar5,0,uVar4 - uVar5);
      }
      param_2[2] = uVar4;
      return iVar2;
    }
    if (param_3 <= uVar7) {
      uVar4 = uVar7;
      goto LAB_0001e2aa;
    }
    uVar3 = param_2[2];
    uVar4 = uVar3;
    if (uVar7 < uVar3) goto LAB_0001e168;
LAB_0001e1b4:
    uVar3 = uVar7 << 1;
    if (uVar7 << 1 < uVar5) {
      uVar3 = uVar5;
    }
    if (param_3 <= uVar3) {
      uVar3 = param_3;
    }
    if (uVar4 < uVar3) {
      uVar6 = param_2[1];
      if (uVar6 < uVar3) {
        if (uVar3 == 0) goto LAB_0001e32e;
        if (uVar3 < uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar4,0,uVar3,0);
        }
        if (DAT_000c0a70 == 0) {
          DAT_000c0a70 = FUN_000212fc();
        }
        if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_0001e34a;
        uVar6 = (DAT_000c0a70 - 1) + uVar3 & -DAT_000c0a70;
        iVar2 = FUN_000221d0(uVar6,"InternalMmapVector");
        FUN_0001f840(iVar2,*param_2,param_2[2]);
        FUN_00022258(*param_2,param_2[1]);
        uVar4 = param_2[2];
        param_2[1] = uVar6;
        *param_2 = iVar2;
      }
      else {
        iVar2 = *param_2;
      }
      FUN_0001f8b0(iVar2 + uVar4,0,uVar3 - uVar4);
    }
    param_2[2] = uVar3;
    uVar4 = uVar7;
    if (uVar3 <= uVar7) goto LAB_0001e1f8;
  } while( true );
}
