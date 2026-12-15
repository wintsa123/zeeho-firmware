// 功能：实现 _gfortran_fstat_i8_sub：处理相关业务逻辑；调用 _gfortran_runtime_error、FUN_00098f1c、__fxstat64、__errno_location、VectorShiftRight，使用字符串 "Array rank of SARRAY is not 1."，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_fstat_i8_sub
// 地址：0xa4a54
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fstat_i8_sub(undefined4 *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  stat64 local_88;

  if ((char)param_2[4] != '\x01') {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Array rank of SARRAY is not 1.");
  }
  if ((param_2[8] + 1) - param_2[7] < 0xd) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Array size of SARRAY is too small.");
  }
  iVar1 = FUN_00098f1c(*param_1);
  if ((iVar1 < 0) || (iVar1 = __fxstat64(3,iVar1,&local_88), iVar1 != 0)) {
    if (param_3 != (undefined8 *)0x0) {
      piVar2 = __errno_location();
      uVar9 = VectorShiftRight(CONCAT44(*piVar2,*piVar2),0x20);
      *param_3 = uVar9;
    }
  }
  else {
    puVar3 = (undefined4 *)*param_2;
    iVar1 = param_2[6];
    *puVar3 = (undefined4)local_88.st_dev;
    puVar3[1] = local_88.st_dev._4_4_;
    puVar3 = puVar3 + iVar1 * 2;
    *puVar3 = (undefined4)local_88.st_ino;
    puVar3[1] = local_88.st_ino._4_4_;
    puVar3[iVar1 * 2] = local_88.st_mode;
    puVar3[iVar1 * 2 + 1] = 0;
    puVar3[iVar1 * 4] = local_88.st_nlink;
    puVar3[iVar1 * 4 + 1] = 0;
    puVar3[iVar1 * 6] = local_88.st_uid;
    puVar5 = puVar3 + iVar1 * 10;
    puVar3[iVar1 * 6 + 1] = 0;
    puVar3[iVar1 * 8] = local_88.st_gid;
    puVar4 = puVar5 + iVar1 * 2;
    puVar3[iVar1 * 8 + 1] = 0;
    piVar2 = puVar4 + iVar1 * 2;
    piVar7 = piVar2 + iVar1 * 2;
    piVar8 = piVar7 + iVar1 * 2;
    *puVar5 = (undefined4)local_88.st_rdev;
    puVar5[1] = local_88.st_rdev._4_4_;
    piVar6 = piVar8 + iVar1 * 2;
    *puVar4 = (undefined4)local_88.st_size;
    puVar4[1] = local_88.st_size._4_4_;
    *piVar2 = local_88.st_atim.tv_sec;
    piVar2[1] = local_88.st_atim.tv_sec >> 0x1f;
    *piVar7 = local_88.st_mtim.tv_sec;
    piVar7[1] = local_88.st_mtim.tv_sec >> 0x1f;
    *piVar8 = local_88.st_ctim.tv_sec;
    piVar8[1] = local_88.st_ctim.tv_sec >> 0x1f;
    *piVar6 = local_88.st_blksize;
    piVar6[1] = local_88.st_blksize >> 0x1f;
    piVar6[iVar1 * 2] = (int)local_88.st_blocks;
    (piVar6 + iVar1 * 2)[1] = local_88.st_blocks._4_4_;
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = 0;
      return;
    }
  }
  return;
}
