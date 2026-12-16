// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000d2068
// 地址：0xd2068
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d2068(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined1 auStack_54 [12];
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;

  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  local_34 = 0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000d223e:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar7 = DAT_00187970 + 0xb & -DAT_00187970;
  iVar2 = FUN_000e538c(uVar7,"InternalMmapVector",0);
  FUN_000e29fc(iVar2,local_34,local_2c * 0xc);
  FUN_000e5414(local_34,local_30);
  local_34 = iVar2;
  local_30 = uVar7;
  if (uVar7 < 0x3000) {
    if (0x400 < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                   ,0x1fd,"((size_)) <= ((new_capacity))",0,local_2c,0,0x400,0);
    }
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000d223e;
    uVar7 = DAT_00187970 + 0x2fff & -DAT_00187970;
    iVar2 = FUN_000e538c(uVar7,"InternalMmapVector");
    FUN_000e29fc(iVar2,local_34,local_2c * 0xc);
    FUN_000e5414(local_34,local_30);
    local_34 = iVar2;
    local_30 = uVar7;
  }
  FUN_00031348(0xd1d51,&local_48);
  uVar7 = *param_2;
  uVar10 = param_2[1];
  FUN_000d22e8(local_34,local_2c,0);
  if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_memory_profile.cc"
                 ,0x36,"((total_allocated_user_size_)) != (0)");
  }
  iVar2 = local_44 + local_3c + local_38;
  uVar12 = CONCAT44(uVar7,iVar2);
  uVar11 = CONCAT44(local_38,local_3c);
  uVar13 = uVar10;
  FUN_000e6ef0("Live Heap Allocations: %zd bytes in %zd chunks; quarantined: %zd bytes in %zd chunks; %zd other chunks; total chunks: %zd; showing top %zd%% (at most %zd unique contexts)\n"
               ,local_48,local_44,local_40,local_3c,local_38,iVar2,uVar7,uVar10);
  uVar6 = uVar10;
  if (local_2c <= uVar10) {
    uVar6 = local_2c;
  }
  if (uVar6 != 0) {
    uVar6 = 0;
    iVar2 = 0;
    do {
      iVar1 = local_34;
      if (local_2c <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1b6,"((i)) < ((size_))",0,uVar6,0,local_2c,0);
      }
      iVar8 = local_34 + uVar6 * 0xc;
      iVar9 = *(int *)(iVar8 + 4);
      uVar5 = *(undefined4 *)(iVar8 + 8);
      uVar3 = __aeabi_uidiv(iVar9 * 100,local_48);
      FUN_000e6ef0("%zd byte(s) (%zd%%) in %zd allocation(s)\n",iVar9,uVar3,uVar5,uVar11,uVar12,
                   uVar13);
      FUN_000e79b0(auStack_54,*(undefined4 *)(iVar1 + uVar6 * 0xc));
      FUN_000e8534(auStack_54);
      iVar2 = iVar2 + *(int *)(iVar8 + 4);
      uVar4 = __aeabi_uidiv(iVar2 * 100,local_48);
      if (uVar7 < uVar4) break;
      uVar6 = uVar6 + 1;
      uVar4 = uVar10;
      if (local_2c <= uVar10) {
        uVar4 = local_2c;
      }
    } while (uVar6 < uVar4);
  }
  if (DAT_00189984 != 0) {
    __asan_print_accumulated_stats();
  }
  FUN_000e5414(local_34,local_30);
  return;
}
