// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00093898、LAB_0009377e，根据条件分支处理，使用常量 0xbb81、0xac44、0x5622，返回处理结果。
// 名称：FUN_000936e4
// 地址：0x936e4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000936e4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_50 [16];

  if (param_1 == 24000) {
LAB_00093898:
    iVar1 = 0xb;
  }
  else {
    if (24000 < param_1) {
      if (param_1 == 48000) {
LAB_0009377e:
        iVar1 = 7;
      }
      else {
        if (param_1 < 0xbb81) {
          if (param_1 == 32000) {
            iVar1 = 10;
            goto LAB_00093714;
          }
          if (param_1 != 0xac44) {
LAB_000937e6:
            if ((0xac44 < param_1) ||
               ((param_1 != 32000 && ((32000 < param_1 || (param_1 != 0x5622)))))) {
LAB_000937fe:
              local_50[0] = 0;
              local_50[1] = 1;
              local_50[2] = 2;
              local_50[3] = 3;
              local_50[4] = 4;
              local_50[5] = 5;
              local_50[6] = 6;
              local_50[7] = 7;
              local_50[8] = 9;
              local_50[9] = 0xb;
              local_50[10] = 0xd;
              local_50[0xb] = 0x10;
              local_50[0xc] = 0x14;
              local_50[0xd] = 0x18;
              local_50[0xe] = 0x1c;
              local_50[0xf] = 0x21;
              return local_50[param_2] + 0xb;
            }
            goto LAB_00093898;
          }
          goto LAB_0009377e;
        }
        if (param_1 == 96000) {
          iVar1 = 3;
        }
        else {
LAB_000937c8:
          if (96000 < param_1) goto LAB_000937fe;
          if (param_1 != 48000) {
            if (48000 < param_1) goto LAB_000937fe;
            if (param_1 != 0xac44) goto LAB_000937e6;
          }
          iVar1 = 0xb;
        }
      }
      piVar2 = &DAT_000c36f4;
      goto LAB_00093724;
    }
    if (param_1 == 12000) {
      piVar2 = &DAT_000c3634;
LAB_00093868:
      local_50[0] = *piVar2;
      local_50[1] = piVar2[1];
      local_50[2] = piVar2[2];
      local_50[3] = piVar2[3];
      local_50[4] = piVar2[4];
      local_50[5] = piVar2[5];
      local_50[6] = piVar2[6];
      local_50[7] = piVar2[7];
      local_50[8] = piVar2[8];
      local_50[9] = piVar2[9];
      local_50[10] = piVar2[10];
      local_50[0xb] = piVar2[0xb];
      local_50[0xc] = piVar2[0xc];
      local_50[0xd] = piVar2[0xd];
      local_50[0xe] = piVar2[0xe];
      local_50[0xf] = piVar2[0xf];
      return local_50[param_2] + 0x10;
    }
    if (param_1 < 0x2ee1) {
      if (param_1 == 8000) {
        local_50[0] = -8;
        local_50[1] = 0xfffffff9;
        local_50[2] = 0xfffffffa;
        local_50[3] = 0xfffffffb;
        local_50[4] = 0xfffffffc;
        local_50[5] = 0xfffffffd;
        local_50[6] = 0xfffffffe;
        local_50[7] = 0xffffffff;
        local_50[8] = 0;
        local_50[9] = 1;
        local_50[10] = 2;
        local_50[0xb] = 3;
        local_50[0xc] = 4;
        local_50[0xd] = 5;
        local_50[0xe] = 6;
        local_50[0xf] = 7;
        return local_50[param_2] + 0x18;
      }
      if (param_1 == 0x2b11) {
        local_50[0] = -5;
        local_50[1] = 0xfffffffc;
        local_50[2] = 0xfffffffd;
        local_50[3] = 0xfffffffe;
        local_50[4] = 0xffffffff;
        local_50[5] = 0;
        local_50[6] = 1;
        local_50[7] = 2;
        local_50[8] = 3;
        local_50[9] = 4;
        local_50[10] = 5;
        local_50[0xb] = 6;
        local_50[0xc] = 7;
        local_50[0xd] = 9;
        local_50[0xe] = 0xb;
        local_50[0xf] = 0xd;
        return local_50[param_2] + 0x11;
      }
      goto LAB_000937fe;
    }
    if (param_1 == 16000) {
      piVar2 = &DAT_000c3674;
      goto LAB_00093868;
    }
    if (param_1 != 0x5622) {
      if (param_1 < 16000) goto LAB_000937fe;
      goto LAB_000937c8;
    }
    iVar1 = 0xc;
  }
LAB_00093714:
  piVar2 = &DAT_000c36b4;
LAB_00093724:
  local_50[0] = *piVar2;
  local_50[1] = piVar2[1];
  local_50[2] = piVar2[2];
  local_50[3] = piVar2[3];
  local_50[4] = piVar2[4];
  local_50[5] = piVar2[5];
  local_50[6] = piVar2[6];
  local_50[7] = piVar2[7];
  local_50[8] = piVar2[8];
  local_50[9] = piVar2[9];
  local_50[10] = piVar2[10];
  local_50[0xb] = piVar2[0xb];
  local_50[0xc] = piVar2[0xc];
  local_50[0xd] = piVar2[0xd];
  local_50[0xe] = piVar2[0xe];
  local_50[0xf] = piVar2[0xf];
  return local_50[param_2] + iVar1;
}
