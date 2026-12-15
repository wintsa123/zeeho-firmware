// 功能：实现 __sanitizer_cov_trace_pc_guard_init：输出日志或调试信息；调用 FUN_000dc0cc、FUN_000ed6e4、FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00189994，根据条件分支处理。
// 名称：__sanitizer_cov_trace_pc_guard_init
// 地址：0xdeca0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_cov_trace_pc_guard_init(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;

  if ((param_1 == param_2) || (*param_1 != 0)) {
    return;
  }
  uVar6 = (uint)DAT_00189994;
  if (uVar6 == 0) {
    DAT_00189994 = 1;
    FUN_000dc0cc();
    DAT_00189998 = 0;
    DAT_0018999c = 0;
    DAT_001899a0 = 0;
    if (*param_1 != 0) {
      DAT_00189998 = uVar6;
      DAT_0018999c = uVar6;
      DAT_001899a0 = uVar6;
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_coverage_libcdep_new.cc"
                   ,0x77,"((!*start)) != (0)",*param_1,0,0);
    }
  }
  uVar6 = DAT_001899a0;
  iVar2 = (int)param_1 >> 0x1f;
  if (iVar2 == (int)param_2 >> 0x1f && param_1 == param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_coverage_libcdep_new.cc"
                 ,0x78,"((start)) != ((end))",iVar2,param_1,iVar2,param_1,iVar2);
  }
  if (param_1 < param_2) {
    uVar1 = DAT_001899a0;
    puVar3 = param_1;
    do {
      uVar1 = uVar1 + 1;
      puVar4 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar4;
    } while (puVar4 < param_2);
    uVar1 = uVar6 + 1 + ((uint)((int)param_2 + (-1 - (int)param_1)) >> 2);
    if (uVar6 < uVar1) {
      if (DAT_0018999c >> 2 < uVar1) {
        if (uVar1 < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                       ,0x1fd,"((size_)) <= ((new_capacity))",0,uVar6,0,uVar1,0);
        }
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 & DAT_00187970 - 1) != 0) {
          FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
          FUN_000ed68c();
        }
        uVar5 = uVar1 * 4 + (DAT_00187970 - 1) & -DAT_00187970;
        iVar2 = FUN_000e538c(uVar5,"InternalMmapVector");
        FUN_000e29fc(iVar2,DAT_00189998,DAT_001899a0 << 2);
        FUN_000e5414(DAT_00189998,DAT_0018999c);
        uVar6 = DAT_001899a0;
        DAT_00189998 = iVar2;
        DAT_0018999c = uVar5;
      }
      else {
      }
      FUN_000e2a6c(DAT_00189998 + uVar6 * 4,0,(uVar1 - uVar6) * 4);
    }
  }
  else {
    uVar1 = DAT_001899a0;
  }
  DAT_001899a0 = uVar1;
  return;
}
