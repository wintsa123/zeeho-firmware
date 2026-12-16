// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _gfortran_runtime_error、FUN_00022ab8、__xstat64、free、__lxstat64，使用字符串 "Array rank of SARRAY is not 1."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a47b4
// 地址：0xa47b4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a47b4(undefined4 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 param_4,
                 int param_5)

{
  char *__filename;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  stat64 local_88;

  if (*(char *)(param_2 + 4) != '\x01') {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Array rank of SARRAY is not 1.");
  }
  if ((param_2[8] + 1) - param_2[7] < 0xd) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Array size of SARRAY is too small.",param_4);
  }
  __filename = (char *)FUN_00022ab8();
  if (param_5 == 0) {
    iVar1 = __xstat64(3,__filename,&local_88);
    free(__filename);
  }
  else {
    iVar1 = __lxstat64(3,__filename,&local_88);
    free(__filename);
  }
  if (iVar1 == 0) {
    iVar1 = param_2[6];
    uVar9 = 0;
    param_2 = (undefined4 *)*param_2;
    puVar6 = param_2 + iVar1 * 2;
    *param_2 = (undefined4)local_88.st_dev;
    param_2[1] = local_88.st_dev._4_4_;
    *puVar6 = (undefined4)local_88.st_ino;
    puVar6[1] = local_88.st_ino._4_4_;
    puVar6[iVar1 * 2] = local_88.st_mode;
    puVar6[iVar1 * 2 + 1] = 0;
    puVar6[iVar1 * 4] = local_88.st_nlink;
    puVar6[iVar1 * 4 + 1] = 0;
    puVar6[iVar1 * 6] = local_88.st_uid;
    puVar2 = puVar6 + iVar1 * 10;
    puVar6[iVar1 * 6 + 1] = 0;
    puVar6[iVar1 * 8] = local_88.st_gid;
    puVar4 = puVar2 + iVar1 * 2;
    puVar6[iVar1 * 8 + 1] = 0;
    piVar3 = puVar4 + iVar1 * 2;
    piVar5 = piVar3 + iVar1 * 2;
    piVar8 = piVar5 + iVar1 * 2;
    piVar7 = piVar8 + iVar1 * 2;
    *puVar2 = (undefined4)local_88.st_rdev;
    puVar2[1] = local_88.st_rdev._4_4_;
    *puVar4 = (undefined4)local_88.st_size;
    puVar4[1] = local_88.st_size._4_4_;
    *piVar3 = local_88.st_atim.tv_sec;
    piVar3[1] = local_88.st_atim.tv_sec >> 0x1f;
    *piVar5 = local_88.st_mtim.tv_sec;
    piVar5[1] = local_88.st_mtim.tv_sec >> 0x1f;
    *piVar8 = local_88.st_ctim.tv_sec;
    piVar8[1] = local_88.st_ctim.tv_sec >> 0x1f;
    *piVar7 = local_88.st_blksize;
    piVar7[1] = local_88.st_blksize >> 0x1f;
    piVar7[iVar1 * 2] = (int)local_88.st_blocks;
    (piVar7 + iVar1 * 2)[1] = local_88.st_blocks._4_4_;
    if (param_3 == (undefined8 *)0x0) {
      return;
    }
  }
  else {
    if (param_3 == (undefined8 *)0x0) {
      return;
    }
    piVar3 = __errno_location();
    uVar9 = VectorShiftRight(CONCAT44(*piVar3,*piVar3),0x20);
  }
  *param_3 = uVar9;
  return;
}
