// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_generate_error、FUN_00098e68、FUN_00098e24、FUN_0009c9e8、CARRY4，操作全局量 DAT_000c49d8、DAT_000c49dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000941a4
// 地址：0x941a4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000941a4(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint local_24 [2];

  piVar1 = (int *)param_1[0x27];
  local_24[0] = param_2;
  if (piVar1[0xb] != 3) {
    uVar2 = piVar1[0x28];
    iVar3 = piVar1[0x29];
    if (iVar3 < (int)(uint)(uVar2 < param_2)) {
      if ((*piVar1 != DAT_000c49d8) && (*piVar1 != DAT_000c49dc)) {
LAB_00094254:
        _gfortran_generate_error(param_1,0xfffffffe);
        return 0;
      }
      uVar2 = piVar1[0x22];
      iVar3 = piVar1[0x23];
      if (iVar3 != DAT_000c4a14 || uVar2 != DAT_000c4a10) goto LAB_00094254;
    }
    piVar1[0x28] = uVar2 - param_2;
    piVar1[0x29] = iVar3 - (uint)(uVar2 < param_2);
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a) < 0) {
    if (piVar1[0x73] == 4) {
      iVar3 = FUN_00098e68(piVar1[1],local_24);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    else {
      iVar3 = FUN_00098e24();
      if (iVar3 != 0) {
        iVar4 = param_1[0x27];
        if (*(int *)(iVar4 + 0x24) == 1) {
          _gfortran_generate_error(param_1,0xffffffff,0);
          iVar4 = param_1[0x27];
        }
        goto LAB_000941fa;
      }
    }
    _gfortran_generate_error(param_1,0xffffffff,0);
  }
  else {
    iVar3 = FUN_0009c9e8(piVar1,param_2);
    if (iVar3 != 0) {
      iVar4 = param_1[0x27];
LAB_000941fa:
      if ((*param_1 << 0x15 < 0) || (*(char *)(iVar4 + 0x1d8) != '\0')) {
        uVar2 = *(uint *)(iVar4 + 0x1e0);
        *(uint *)(iVar4 + 0x1e0) = uVar2 + local_24[0];
        *(uint *)(iVar4 + 0x1e4) = *(int *)(iVar4 + 0x1e4) + (uint)CARRY4(uVar2,local_24[0]);
        uVar5 = VectorShiftRight(CONCAT44(local_24[0],local_24[0]),0x20);
      }
      else {
        uVar5 = VectorShiftRight(CONCAT44(local_24[0],local_24[0]),0x20);
      }
      uVar5 = VectorAdd(*(undefined8 *)(iVar4 + 0xa8),uVar5,8);
      *(undefined8 *)(iVar4 + 0xa8) = uVar5;
      return iVar3;
    }
    _gfortran_generate_error(param_1,5000,0);
  }
  return 0;
}
