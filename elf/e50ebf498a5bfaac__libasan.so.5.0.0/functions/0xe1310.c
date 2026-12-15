// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e5734、VectorShiftRight、FUN_000ed6e4、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e1310
// 地址：0xe1310
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000e1310(undefined4 param_1,int *param_2,uint param_3,undefined4 param_4)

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
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  uVar5 = DAT_00187970;
  iVar1 = FUN_000e5734(param_1,0,param_4);
  if (iVar1 == -1) {
    return 0;
  }
  uVar3 = param_2[2];
  uVar7 = 0;
  uVar8 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  uVar4 = 0;
  if (uVar3 == 0) goto LAB_000e13b0;
LAB_000e1364:
  uVar4 = uVar7;
  if (uVar3 <= uVar7) {
LAB_000e13f4:
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_file.cc"
                 ,0x98,"((read_len)) < ((buff->size()))",0,uVar7,0,uVar3,0);
  }
  do {
    local_50 = (uint)uVar8;
    iStack_4c = (int)((ulonglong)uVar8 >> 0x20);
    if (iStack_4c == 0 && local_50 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_file.cc"
                   ,0x99,"((buff->size())) <= ((max_len))",local_50,uVar3,0,local_50,iStack_4c);
    }
    iVar2 = FUN_000e576c(iVar1,*param_2 + uVar4,uVar3 - uVar4,local_2c,param_4);
    if (iVar2 == 0) {
      thunk_FUN_000e3670(iVar1);
      return 0;
    }
    uVar7 = local_2c[0] + uVar4;
    if (local_2c[0] == 0) {
LAB_000e14a6:
      thunk_FUN_000e3670(iVar1);
      uVar5 = param_2[2];
      if (uVar5 < uVar4) {
        uVar6 = param_2[1];
        if (uVar6 < uVar4) {
          if (uVar4 == 0) {
LAB_000e152a:
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fc,"((new_capacity)) > ((0))",uVar6,0,0);
          }
          if (uVar4 < uVar5) {
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                         ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar5,0,uVar4,0);
          }
          if (DAT_00187970 == 0) {
            DAT_00187970 = FUN_000e44b8();
          }
          if ((DAT_00187970 & DAT_00187970 - 1) != 0) {
LAB_000e1546:
            FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
            FUN_000ed68c();
          }
          uVar3 = (DAT_00187970 - 1) + uVar4 & -DAT_00187970;
          iVar1 = FUN_000e538c(uVar3,"InternalMmapVector");
          FUN_000e29fc(iVar1,*param_2,param_2[2]);
          FUN_000e5414(*param_2,param_2[1]);
          uVar5 = param_2[2];
          *param_2 = iVar1;
          param_2[1] = uVar3;
        }
        else {
          iVar1 = *param_2;
        }
        FUN_000e2a6c(iVar1 + uVar5,0,uVar4 - uVar5);
      }
      param_2[2] = uVar4;
      return iVar2;
    }
    if (param_3 <= uVar7) {
      uVar4 = uVar7;
      goto LAB_000e14a6;
    }
    uVar3 = param_2[2];
    uVar4 = uVar3;
    if (uVar7 < uVar3) goto LAB_000e1364;
LAB_000e13b0:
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
        if (uVar3 == 0) goto LAB_000e152a;
        if (uVar3 < uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar4,0,uVar3,0);
        }
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000e1546;
        uVar6 = (DAT_00187970 - 1) + uVar3 & -DAT_00187970;
        iVar2 = FUN_000e538c(uVar6,"InternalMmapVector");
        FUN_000e29fc(iVar2,*param_2,param_2[2]);
        FUN_000e5414(*param_2,param_2[1]);
        uVar4 = param_2[2];
        param_2[1] = uVar6;
        *param_2 = iVar2;
      }
      else {
        iVar2 = *param_2;
      }
      FUN_000e2a6c(iVar2 + uVar4,0,uVar3 - uVar4);
    }
    param_2[2] = uVar3;
    uVar4 = uVar7;
    if (uVar3 <= uVar7) goto LAB_000e13f4;
  } while( true );
}
