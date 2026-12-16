// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __fxstat、close，操作全局量 DAT_001de1f0、DAT_001de1fc，根据条件分支处理。
// 名称：FUN_00133988
// 地址：0x133988
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00133988(void)

{
  int iVar1;
  stat local_60;

  if (((((DAT_001de1f0 != -1) && (iVar1 = __fxstat(3,DAT_001de1f0,&local_60), iVar1 != -1)) &&
       (local_60.st_dev._4_4_ == DAT_001de1fc && (int)local_60.st_dev == DAT_001de1f8)) &&
      ((local_60.st_ino == _DAT_001de200 && (((DAT_001de204 ^ local_60.st_mode) & 0xfffffe00) == 0))
      )) && (DAT_001de20c == local_60.st_rdev._4_4_ && DAT_001de208 == (int)local_60.st_rdev)) {
    close(DAT_001de1f0);
  }
  DAT_001de1f0 = 0xffffffff;
  if (((DAT_001de210 != -1) && (iVar1 = __fxstat(3,DAT_001de210,&local_60), iVar1 != -1)) &&
     ((DAT_001de21c == local_60.st_dev._4_4_ && DAT_001de218 == (int)local_60.st_dev &&
      (((DAT_001de220 == local_60.st_ino && (((DAT_001de224 ^ local_60.st_mode) & 0xfffffe00) == 0))
       && (DAT_001de22c == local_60.st_rdev._4_4_ && DAT_001de228 == (int)local_60.st_rdev)))))) {
    close(DAT_001de210);
  }
  DAT_001de210 = 0xffffffff;
  if ((((DAT_001de230 != -1) && (iVar1 = __fxstat(3,DAT_001de230,&local_60), iVar1 != -1)) &&
      ((DAT_001de23c == local_60.st_dev._4_4_ && DAT_001de238 == (int)local_60.st_dev &&
       ((DAT_001de240 == local_60.st_ino && (((DAT_001de244 ^ local_60.st_mode) & 0xfffffe00) == 0))
       )))) && (DAT_001de24c == local_60.st_rdev._4_4_ && DAT_001de248 == (int)local_60.st_rdev)) {
    close(DAT_001de230);
  }
  DAT_001de230 = 0xffffffff;
  return;
}
