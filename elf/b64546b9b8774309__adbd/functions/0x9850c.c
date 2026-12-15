// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xfffffffd、0xfffffffc，返回处理结果。
// 名称：FUN_0009850c
// 地址：0x9850c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009850c(byte *param_1,int param_2,uint *param_3)

{
  undefined4 local_10;
  uint local_c;

  if (param_2 < 1) {
    return 0;
  }
  if ((char)*param_1 < '\0') {
    if ((*param_1 & 0xe0) == 0xc0) {
      if (param_2 < 2) {
        return 0xffffffff;
      }
      if ((param_1[1] & 0xc0) != 0x80) {
        return 0xfffffffd;
      }
      local_c = (*param_1 & 0x1f) << 6 | param_1[1] & 0x3f;
      if (local_c < 0x80) {
        return 0xfffffffc;
      }
      local_10 = 2;
    }
    else if ((*param_1 & 0xf0) == 0xe0) {
      if (param_2 < 3) {
        return 0xffffffff;
      }
      if (((param_1[1] & 0xc0) != 0x80) || ((param_1[2] & 0xc0) != 0x80)) {
        return 0xfffffffd;
      }
      local_c = (*param_1 & 0xf) << 0xc | (param_1[1] & 0x3f) << 6 | param_1[2] & 0x3f;
      if (local_c < 0x800) {
        return 0xfffffffc;
      }
      local_10 = 3;
    }
    else if ((*param_1 & 0xf8) == 0xf0) {
      if (param_2 < 4) {
        return 0xffffffff;
      }
      if ((((param_1[1] & 0xc0) != 0x80) || ((param_1[2] & 0xc0) != 0x80)) ||
         ((param_1[3] & 0xc0) != 0x80)) {
        return 0xfffffffd;
      }
      local_c = (*param_1 & 7) << 0x12 | (param_1[1] & 0x3f) << 0xc | (param_1[2] & 0x3f) << 6 |
                param_1[3] & 0x3f;
      if (local_c < 0x10000) {
        return 0xfffffffc;
      }
      local_10 = 4;
    }
    else if ((*param_1 & 0xfc) == 0xf8) {
      if (param_2 < 5) {
        return 0xffffffff;
      }
      if ((((param_1[1] & 0xc0) != 0x80) || ((param_1[2] & 0xc0) != 0x80)) ||
         (((param_1[3] & 0xc0) != 0x80 || ((param_1[4] & 0xc0) != 0x80)))) {
        return 0xfffffffd;
      }
      local_c = (param_1[2] & 0x3f) << 0xc | (param_1[1] & 0x3f) << 0x12 | (*param_1 & 3) << 0x18 |
                (param_1[3] & 0x3f) << 6 | param_1[4] & 0x3f;
      if (local_c < 0x200000) {
        return 0xfffffffc;
      }
      local_10 = 5;
    }
    else {
      if ((*param_1 & 0xfe) != 0xfc) {
        return 0xfffffffe;
      }
      if (param_2 < 6) {
        return 0xffffffff;
      }
      if (((((param_1[1] & 0xc0) != 0x80) || ((param_1[2] & 0xc0) != 0x80)) ||
          ((param_1[3] & 0xc0) != 0x80)) ||
         (((param_1[4] & 0xc0) != 0x80 || ((param_1[5] & 0xc0) != 0x80)))) {
        return 0xfffffffd;
      }
      local_c = (param_1[3] & 0x3f) << 0xc |
                (param_1[2] & 0x3f) << 0x12 | (param_1[1] & 0x3f) << 0x18 | (*param_1 & 1) << 0x1e |
                (param_1[4] & 0x3f) << 6 | param_1[5] & 0x3f;
      if (local_c < 0x4000000) {
        return 0xfffffffc;
      }
      local_10 = 6;
    }
  }
  else {
    local_c = *param_1 & 0x7f;
    local_10 = 1;
  }
  *param_3 = local_c;
  return local_10;
}
