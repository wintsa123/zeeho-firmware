// 功能：实现 _gfortran_st_endfile：处理相关业务逻辑；调用 block、FUN_00091a8c、FUN_0009792c、_gfortran_generate_error、FUN_00097934，使用字符串 "Bad unit number in statement"，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_st_endfile
// 地址：0x8a5bc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008a730) */

void _gfortran_st_endfile(uint *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  int local_1c4 [5];
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  int local_1a8;
  undefined4 local_1a4;
  int local_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  uint local_178;
  uint uStack_174;
  uint uStack_170;
  uint uStack_16c;
  uint local_168;
  uint uStack_164;
  uint uStack_160;
  undefined1 auStack_e0 [4];
  int local_dc;

  FUN_00091a8c();
  iVar2 = FUN_0009792c(param_1[1]);
  if (iVar2 == 0) {
    if ((int)param_1[1] < 0) {
      _gfortran_generate_error(param_1,0x138a,"Bad unit number in statement");
      return;
    }
    iVar2 = FUN_00097934();
    iVar4 = *(int *)(iVar2 + 4);
    if (iVar4 == 0) {
      uStack_174 = param_1[1];
      uStack_170 = param_1[2];
      uStack_16c = param_1[3];
      uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_168 = param_1[4];
      uStack_164 = param_1[5];
      uStack_160 = param_1[6];
      local_178 = *param_1 & 0x7f;
      if ((*param_1 & 0x80001080) == 0) {
        local_1c4[4] = 1;
      }
      else {
        local_1c4[4] = 2;
      }
      local_1b0 = 0;
      local_190 = 0xc;
      local_1c4[3] = 3;
      local_18c = 3;
      local_180 = 3;
      local_1c4[1] = 2;
      local_1c4[2] = 2;
      local_1a4 = 2;
      local_198 = 2;
      uStack_194 = 2;
      local_188 = 2;
      uStack_184 = 2;
      local_1c4[0] = iVar4;
      local_1a8 = iVar4;
      local_1a0 = iVar4;
      uStack_19c = uStack_1ac;
      uStack_17c = uStack_1ac;
      iVar2 = FUN_00091e18(&local_178,iVar2,local_1c4);
      if (iVar2 == 0) {
        return;
      }
      *(undefined4 *)(iVar2 + 0x24) = 2;
      *(undefined4 *)(iVar2 + 0x1d4) = 0xfffffffe;
    }
  }
  else {
    iVar4 = *(int *)(iVar2 + 0x2c);
    if (iVar4 == 1) {
      _gfortran_generate_error
                (param_1,0x1389,"Cannot perform ENDFILE on a file opened for DIRECT access");
    }
    else {
      if (*(int *)(iVar2 + 0xc4) == 0) {
        bVar1 = false;
      }
      else {
        iVar4 = FUN_0009d3e8(param_1);
        if (iVar4 != 0) {
          return;
        }
        bVar1 = true;
        pthread_mutex_lock(*(pthread_mutex_t **)(iVar2 + 0xc4));
        iVar4 = *(int *)(iVar2 + 0x2c);
      }
      if ((iVar4 == 0) && (*(int *)(iVar2 + 0x24) == 2)) {
        _gfortran_generate_error
                  (param_1,0x1389,
                   "Cannot perform ENDFILE on a file already positioned after the EOF marker");
      }
      else {
        if (*(int *)(iVar2 + 0x20) != 0) {
          FUN_00097d64(iVar2);
        }
        *(undefined4 *)(iVar2 + 0x20) = 0;
        if (*(int *)(iVar2 + 0x18) != 0) {
          local_178 = *param_1;
          uStack_174 = param_1[1];
          uStack_170 = param_1[2];
          uStack_16c = param_1[3];
          local_168 = param_1[4];
          uStack_164 = param_1[5];
          uStack_160 = param_1[6];
          memset(auStack_e0,0,0xa0);
          local_dc = iVar2;
          FUN_000950b8(&local_178,1);
        }
        uVar5 = (**(code **)(**(int **)(iVar2 + 4) + 0xc))();
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        FUN_00097cd8(iVar2,uVar3,(int)uVar5,uVar3,param_1);
        *(undefined4 *)(iVar2 + 0x24) = 2;
        *(undefined4 *)(iVar2 + 0x1d4) = 0xfffffffe;
        lVar6 = (**(code **)(**(int **)(iVar2 + 4) + 0xc))();
        if (lVar6 == 0) {
          *(undefined4 *)(iVar2 + 0x44) = 1;
        }
      }
      if (*(pthread_mutex_t **)(iVar2 + 0xc4) == (pthread_mutex_t *)0x0) {
        bVar1 = false;
      }
      if (bVar1) {
        pthread_mutex_unlock(*(pthread_mutex_t **)(iVar2 + 0xc4));
      }
    }
  }
  FUN_00097cbc(iVar2);
  return;
}
