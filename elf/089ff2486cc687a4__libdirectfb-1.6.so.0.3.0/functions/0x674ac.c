// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0x192fa3ad、0x100、0x101，返回处理结果。
// 名称：FUN_000674ac
// 地址：0x674ac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000674ac(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *param_2;
  if ((uVar3 & ~*param_1) != 0) {
    return 0x192fa3ad;
  }
  if ((int)(uVar3 << 0x15) < 0) {
    param_1[0xd] = param_2[0xd];
  }
  if ((int)(uVar3 << 0x18) < 0) {
    param_1[0xc] = param_2[0xc];
  }
  if (-1 < (int)(uVar3 << 0x1f)) goto switchD_0006753e_caseD_3;
  uVar1 = param_2[1];
  param_1[1] = uVar1;
  if (uVar1 < 0x21) {
    if (uVar1 == 0) goto switchD_0006753e_caseD_3;
    switch(uVar1) {
    case 1:
    case 4:
    case 0x10:
    case 0x20:
      goto switchD_0006753e_caseD_1;
    case 2:
    case 8:
      goto switchD_0006753e_caseD_2;
    default:
      goto switchD_0006753e_caseD_3;
    }
  }
  if (uVar1 == 0x100) {
switchD_0006753e_caseD_1:
    param_1[0xc] = 4;
    param_1[0xd] = 4;
  }
  else {
    if (uVar1 < 0x101) {
      if (uVar1 != 0x40) {
        if (uVar1 != 0x80) goto switchD_0006753e_caseD_3;
        goto switchD_0006753e_caseD_1;
      }
    }
    else if ((uVar1 != 0x200) && (uVar1 != 0x800)) goto switchD_0006753e_caseD_3;
switchD_0006753e_caseD_2:
    param_1[0xc] = 8;
    param_1[0xd] = 2;
  }
switchD_0006753e_caseD_3:
  if ((int)(uVar3 << 0x1e) < 0) {
    param_1[2] = param_2[2];
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    param_1[3] = param_2[3];
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    param_1[4] = param_2[4];
  }
  if ((int)(uVar3 << 0x1b) < 0) {
    param_1[7] = param_2[7];
  }
  if ((int)(uVar3 << 0x19) < 0) {
    uVar1 = param_2[10];
    uVar2 = param_2[0xb];
    param_1[9] = param_2[9];
    param_1[10] = uVar1;
    param_1[0xb] = uVar2;
  }
  if ((int)(uVar3 << 0x17) < 0) {
    param_1[5] = param_2[5];
  }
  if ((int)(uVar3 << 0x16) < 0) {
    param_1[6] = param_2[6];
  }
  if ((uVar3 & 0x800) != 0) {
    param_1[0xe] = param_2[0xe];
  }
  return 0;
}
