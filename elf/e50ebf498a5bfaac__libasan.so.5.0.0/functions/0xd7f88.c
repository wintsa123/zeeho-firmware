// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __sanitizer_acquire_crash_state、FUN_000da9e0、FUN_000e3a54、FUN_000e9954、__asan_on_error，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ddc8，按多分支选择处理路径。
// 名称：FUN_000d7f88
// 地址：0xd7f88
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000d7f88(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;

  if ((*(char *)(param_1 + 1) != '\0') && (iVar1 = __sanitizer_acquire_crash_state(), iVar1 == 0)) {
    iVar1 = FUN_000da9e0();
    FUN_000e3a54(iVar1 + 0x10);
    FUN_000e9954(param_1);
    return param_1;
  }
  __asan_on_error();
  if (DAT_0015ddc8 != 0) {
    switch(DAT_0015ddc8) {
    case 1:
      FUN_00039b44(&DAT_0015ddcc);
      break;
    case 2:
      FUN_00039b5c(&DAT_0015ddcc);
      break;
    case 3:
      FUN_00039cf8(&DAT_0015ddcc);
      break;
    case 4:
      FUN_00039f58(&DAT_0015ddcc);
      break;
    case 5:
      FUN_0003a140(&DAT_0015ddcc);
      break;
    case 6:
      FUN_0003a38c(&DAT_0015ddcc);
      break;
    case 7:
      FUN_0003a464(&DAT_0015ddcc);
      break;
    case 8:
      FUN_0003a53c(&DAT_0015ddcc);
      break;
    case 9:
      FUN_0003a5f8(&DAT_0015ddcc);
      break;
    case 10:
      FUN_0003a724(&DAT_0015ddcc);
      break;
    case 0xb:
      FUN_0003a7d0(&DAT_0015ddcc);
      break;
    case 0xc:
      FUN_0003a88c(&DAT_0015ddcc);
      break;
    case 0xd:
      FUN_0003a93c(&DAT_0015ddcc);
      break;
    case 0xe:
      FUN_0003aa04(&DAT_0015ddcc);
      break;
    case 0xf:
      FUN_0003aa9c(&DAT_0015ddcc);
      break;
    case 0x10:
      FUN_0003ab24(&DAT_0015ddcc);
      break;
    case 0x11:
      FUN_0003acbc(&DAT_0015ddcc);
      break;
    case 0x12:
      FUN_0003adc4(&DAT_0015ddcc);
      break;
    case 0x13:
      FUN_0003ae1c(&DAT_0015ddcc);
      break;
    case 0x14:
      FUN_0003b1e8(&DAT_0015ddcc);
      break;
    case 0x15:
      FUN_0003ba88(&DAT_0015ddcc);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_errors.h"
                   ,0x1a8,"((0)) != (0)",DAT_0015ddc8 + -1,0,0);
    }
  }
  puVar2 = (undefined4 *)FUN_000dbd74();
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00038580(*puVar2);
  }
  iVar1 = FUN_000da9e0();
  FUN_000e3a54(iVar1 + 0x10);
  if (DAT_0015ae8b != '\0') {
    __asan_print_accumulated_stats();
  }
  if (DAT_00189a46 != '\0') {
    FUN_000de584();
  }
  if (DAT_001899d4 == 2) {
    FUN_000e480c();
  }
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000d814a:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar6 = DAT_00187970 + 0xffff & -DAT_00187970;
  uVar3 = FUN_000e538c(uVar6,"InternalMmapVector",0);
  FUN_000e29fc(uVar3,0,0);
  FUN_000e5414(0,0);
  uVar5 = uVar6;
  uVar4 = uVar3;
  if (uVar6 < 0x10000) {
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000d814a;
    uVar5 = DAT_00187970 + 0xffff & -DAT_00187970;
    uVar4 = FUN_000e538c(uVar5,"InternalMmapVector",0);
    FUN_000e29fc(uVar4,uVar3,0);
    FUN_000e5414(uVar3,uVar6);
  }
  FUN_000e2a6c(uVar4,0,0x10000);
  FUN_000e39e4(&DAT_0015dd90);
  FUN_000e29fc(uVar4,DAT_0015ddc0,0x10000);
  FUN_000e3a54(&DAT_0015dd90);
  if (DAT_0015e324 != (code *)0x0) {
    (*DAT_0015e324)(uVar4);
  }
  if (((*(char *)(param_1 + 1) != '\0') &&
      ((DAT_00189a44 == '\0' || (FUN_000e52fc(uVar4), *(char *)(param_1 + 1) != '\0')))) ||
     (FUN_000e2a6c(&DAT_0015ddc8,0,0x55c), *(char *)(param_1 + 1) != '\0')) {
    FUN_000e6f10("ABORTING\n");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  FUN_000e5414(uVar4,uVar5);
  FUN_000e9954(param_1);
  return param_1;
}
