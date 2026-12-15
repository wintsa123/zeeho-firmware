// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b0f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008ffc8
// 地址：0x8ffc8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008ffc8(int *param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = param_1[2];
  if (*(int *)(iVar1 + 0x178) << 0x1e < 0) {
    if (((*(uint *)(iVar1 + 0x180) & 0xc00) == 0) ||
       (((1 < *(int *)(iVar1 + 0x574) - 1U && (iVar1 = FUN_0008b0f4(), iVar1 == 0)) ||
        (*(int *)(param_1[2] + 0x574) == 3)))) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x20;
    }
    uVar2 = *(uint *)(*param_1 + 0x440);
    if ((uVar2 & 4) != 0) {
      uVar3 = uVar3 | 0x100;
    }
    if ((uVar2 & 8) != 0) {
      uVar3 = uVar3 | 0x200;
    }
    if ((uVar2 & 0x10) == 0) {
      if ((uVar3 & 0xff00) == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = 2;
      }
    }
    else {
      uVar3 = uVar3 | 0x400;
      iVar1 = 2;
    }
    if (iVar1 == 1) {
      uVar2 = 3;
    }
    else {
      uVar2 = 4;
    }
    if ((uVar2 <= param_3) && (uVar3 != 0)) {
      param_2[1] = (char)iVar1;
      *param_2 = 0xf4;
      uVar3 = uVar3 | iVar1 - 1U & 0xffff;
      param_2[2] = (char)uVar3;
      if (uVar3 >> 8 == 0) {
        return param_2 + 3;
      }
      param_2[3] = (char)(uVar3 >> 8);
      return param_2 + 4;
    }
  }
  return param_2;
}
