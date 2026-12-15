// 功能：实现 _IO_wfile_overflow：处理相关业务逻辑；调用 coprocessor_movefromRt、_IO_wdoallocbuf、_IO_free_wbackup_area、_IO_doallocbuf、_IO_do_write，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_IO_wfile_overflow
// 地址：0x41dbcc5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_wfile_overflow(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar3 = *param_1;
  if ((int)(uVar3 << 0x1c) < 0) {
    *param_1 = uVar3 | 0x20;
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 9;
    return -1;
  }
  if (-1 < (int)(uVar3 << 0x14)) {
    piVar4 = (int *)param_1[0x17];
    if (piVar4[3] == 0) {
      _IO_wdoallocbuf();
      _IO_free_wbackup_area(param_1);
      piVar4 = (int *)param_1[0x17];
      uVar3 = param_1[4];
      iVar2 = piVar4[6];
      piVar4[2] = iVar2;
      *piVar4 = iVar2;
      piVar4[1] = iVar2;
      if (uVar3 == 0) {
        _IO_doallocbuf(param_1);
        piVar4 = (int *)param_1[0x17];
        uVar1 = param_1[7];
        uVar3 = *param_1;
        iVar2 = *piVar4;
        iVar7 = piVar4[7];
        iVar6 = piVar4[1];
        param_1[2] = uVar1;
        uVar5 = uVar1;
      }
      else {
        iVar7 = piVar4[7];
        uVar1 = param_1[1];
        uVar3 = *param_1;
        uVar5 = param_1[2];
        iVar6 = iVar2;
      }
    }
    else {
      iVar2 = *piVar4;
      iVar7 = piVar4[7];
      if (iVar2 == iVar7) {
        uVar1 = param_1[7];
        iVar2 = piVar4[6];
        param_1[2] = uVar1;
        *piVar4 = iVar2;
        piVar4[1] = iVar2;
        uVar5 = uVar1;
        iVar6 = iVar2;
      }
      else {
        uVar1 = param_1[1];
        uVar5 = param_1[2];
        iVar6 = piVar4[1];
      }
    }
    uVar8 = param_1[8];
    piVar4[5] = iVar7;
    *piVar4 = iVar6;
    piVar4[2] = iVar6;
    piVar4[3] = iVar2;
    piVar4[4] = iVar2;
    param_1[4] = uVar1;
    param_1[5] = uVar1;
    param_1[1] = uVar5;
    param_1[3] = uVar5;
    param_1[6] = uVar8;
    *param_1 = uVar3 | 0x800;
    if ((uVar3 & 0x202) != 0) {
      piVar4[5] = iVar2;
    }
  }
  if (param_2 == -1) {
    if ((int)param_1[0x1b] < 1) {
      iVar2 = _IO_do_write(param_1,param_1[4],param_1[5] - param_1[4],param_4);
      return iVar2;
    }
    iVar2 = *(int *)(param_1[0x17] + 0xc);
    iVar2 = _IO_wdo_write(param_1,iVar2,*(int *)(param_1[0x17] + 0x10) - iVar2 >> 2,param_4);
    return iVar2;
  }
  uVar3 = param_1[0x17];
  piVar4 = *(int **)(uVar3 + 0x10);
  if (piVar4 == *(int **)(uVar3 + 0x1c)) {
    if ((int)param_1[0x1b] < 1) {
      iVar2 = _IO_do_write(param_1,param_1[4],param_1[5] - param_1[4]);
    }
    else {
      iVar2 = _IO_wdo_write(param_1,*(int *)(uVar3 + 0xc),(int)piVar4 - *(int *)(uVar3 + 0xc) >> 2);
    }
    if (iVar2 == -1) {
      return -1;
    }
    uVar3 = param_1[0x17];
    piVar4 = *(int **)(uVar3 + 0x10);
  }
  *(int **)(uVar3 + 0x10) = piVar4 + 1;
  *piVar4 = param_2;
  if (((int)(*param_1 << 0x1e) < 0) || (((uint)(param_2 == 10) & *param_1 >> 9) != 0)) {
    if ((int)param_1[0x1b] < 1) {
      iVar2 = _IO_do_write(param_1,param_1[4],param_1[5] - param_1[4]);
    }
    else {
      iVar2 = _IO_wdo_write(param_1,*(int *)(uVar3 + 0xc),
                            (int)(piVar4 + 1) - *(int *)(uVar3 + 0xc) >> 2);
    }
    if (iVar2 == -1) {
      return -1;
    }
  }
  return param_2;
}
