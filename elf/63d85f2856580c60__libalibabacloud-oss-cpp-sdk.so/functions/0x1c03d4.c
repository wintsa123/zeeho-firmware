// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffd、0xd800、0xdfff，返回处理结果。
// 名称：FUN_001c03d4
// 地址：0x1c03d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_001c03d4(int *param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)*(byte *)*param_1;
  if (0x7f < uVar1) {
    if (uVar1 < 0xe0) {
      if (param_2 - *param_1 < 2) {
        uVar1 = 0xfffd;
      }
      else {
        uVar1 = *(byte *)(*param_1 + 1) & 0x3f | (uVar1 & 0x1f) << 6;
        *param_1 = *param_1 + 1;
        if (uVar1 < 0x80) {
          uVar1 = 0xfffd;
        }
      }
    }
    else if (uVar1 < 0xf0) {
      if (param_2 - *param_1 < 3) {
        uVar1 = 0xfffd;
      }
      else {
        uVar1 = *(byte *)(*param_1 + 2) & 0x3f |
                (uVar1 & 0xf) << 0xc | (*(byte *)(*param_1 + 1) & 0x3f) << 6;
        *param_1 = *param_1 + 2;
        if ((uVar1 < 0xd800) || (0xdfff < uVar1)) {
          if (uVar1 < 0x800) {
            uVar1 = 0xfffd;
          }
        }
        else {
          uVar1 = 0xfffd;
        }
      }
    }
    else if (uVar1 < 0xf8) {
      if (param_2 - *param_1 < 4) {
        uVar1 = 0xfffd;
      }
      else {
        uVar1 = *(byte *)(*param_1 + 3) & 0x3f |
                (uVar1 & 7) << 0x18 | (*(byte *)(*param_1 + 1) & 0x3f) << 0xc |
                (*(byte *)(*param_1 + 2) & 0x3f) << 6;
        *param_1 = *param_1 + 3;
        if (uVar1 < 0x10000) {
          uVar1 = 0xfffd;
        }
      }
    }
    else {
      uVar1 = 0xfffd;
    }
  }
  return uVar1;
}
