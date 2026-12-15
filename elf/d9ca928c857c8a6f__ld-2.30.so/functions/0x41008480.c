// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011f68、_dl_signal_error、FUN_41010b3c，使用字符串 "could not map page for fixup"，并访问全局量 DAT_410298d4，根据条件分支处理。
// 名称：FUN_41008480
// 地址：0x41008480
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41008480(undefined4 *param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = (param_2 - (int)param_3) + param_4;
  if ((uVar1 & 0xfe000000) != 0xfe000000 && (uVar1 & 0xfe000000) != 0) {
    if (DAT_410298d4 == 0) {
      iVar2 = FUN_41011f68(0,_DAT_41028910,7,0x22,0xffffffff,0);
      if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
        _dl_signal_error(0,*param_1,0,"could not map page for fixup");
      }
      uVar1 = 0;
      DAT_410298d4 = iVar2;
      if (DAT_410298d8 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("fix_offset == 0","../sysdeps/arm/dl-machine.h",0x14f,"relocate_pc24");
      }
    }
    else {
      uVar1 = DAT_410298d8;
    }
    iVar2 = DAT_410298d4 + uVar1;
    *(undefined4 *)(DAT_410298d4 + uVar1) = 0xe51ff004;
    *(int *)(iVar2 + 4) = param_2;
    DAT_410298d8 = uVar1 + 8;
    uVar1 = iVar2 + (param_4 - (int)param_3);
    if (_DAT_41028910 <= DAT_410298d8) {
      DAT_410298d4 = 0;
      DAT_410298d8 = 0;
    }
    if ((uVar1 & 0xfe000000) != 0xfe000000 && (uVar1 & 0xfe000000) != 0) {
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0,*param_1,0,"R_ARM_PC24 relocation out of range");
    }
  }
  *param_3 = (uVar1 & 0x3ffffff) >> 2 | *param_3 & 0xff000000;
  return;
}
