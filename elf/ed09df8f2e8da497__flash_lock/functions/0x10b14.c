// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、exit，使用字符串 "Utility to lock, unlock, or check the lock st…"，根据条件分支处理。
// 名称：FUN_00010b14
// 地址：0x10b14
// 组件：flash_lock
// 反编译器：Ghidra 12.2

void FUN_00010b14(int param_1)

{
  FILE *param0;

  if (param_1 == 0) {
    param0 = stdout;
  }
  else {
    param0 = stderr;
  }
  fprintf(param0,
          "Utility to lock, unlock, or check the lock status of the flash.\nDefault action: %s\n\nUsage: %s [options] [--] <mtd device> [offset [block count]]\n\nOptions:\n -h         --help              Display this help and exit\n -V         --version           Display version information and exit\n -i         --islocked          Check if flash region is locked\n -l         --lock              Lock a region of flash\n -u         --unlock            Unlock a region of flash\n\nIf offset is not specified, it defaults to 0.\nIf block count is not specified, it defaults to all blocks.\nA block count of -1 means all blocks.\n"
          ,"lock","flash_lock");
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}
