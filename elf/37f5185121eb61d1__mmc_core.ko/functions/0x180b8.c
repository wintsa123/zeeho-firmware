// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、mmc_wait_for_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000180b8
// 地址：0x180b8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_000180b8(int param_1,int param_2,uint param_3,uint param_4,byte param_5,undefined1 *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 local_54;
  uint local_50;
  int local_4c;
  undefined4 local_3c;

  memset(&local_54,0,0x34);
  if ((param_3 < 8) && ((param_4 & 0xfffe0000) == 0)) {
    param_3 = param_3 << 0x1c;
    local_54 = 0x34;
    uVar2 = 0;
    if ((param_2 != 0) && (param_3 = param_3 | 0x80000000, param_6 != (undefined1 *)0x0)) {
      uVar2 = 0x8000000;
    }
    local_50 = param_3 | (uint)param_5 | param_4 << 9 | uVar2;
    local_3c = 0x195;
    iVar1 = mmc_wait_for_cmd(param_1,&local_54,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
      if (param_6 == (undefined1 *)0x0) {
        return 0;
      }
      *param_6 = (char)((uint)local_4c >> 8);
      return 0;
    }
    if (local_4c << 0x14 < 0) {
      return -5;
    }
    if (-1 < local_4c << 0x16) {
      if (local_4c << 0x17 < 0) {
        return -0x22;
      }
      if (param_6 == (undefined1 *)0x0) {
        return 0;
      }
      *param_6 = (char)local_4c;
      return 0;
    }
  }
  return -0x16;
}
