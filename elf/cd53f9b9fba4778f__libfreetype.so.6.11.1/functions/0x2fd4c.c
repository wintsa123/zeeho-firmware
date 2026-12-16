// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、SBORROW4，使用字符串 "darkening-parameters"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002fd4c
// 地址：0x2fd4c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fd4c(int param_1,char *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  iVar2 = strcmp(param_2,"darkening-parameters");
  if (iVar2 == 0) {
    uVar5 = *param_3;
    uVar6 = param_3[2];
    if (-1 < (int)(uVar5 | uVar6)) {
      uVar4 = param_3[4];
      uVar7 = param_3[6];
      if (-1 < (int)(uVar4 | uVar7)) {
        bVar12 = SBORROW4(uVar6,uVar4);
        iVar2 = uVar6 - uVar4;
        uVar10 = uVar4;
        if ((int)uVar6 <= (int)uVar4) {
          bVar12 = SBORROW4(uVar5,uVar6);
          iVar2 = uVar5 - uVar6;
          uVar10 = uVar5;
        }
        if ((uVar6 == uVar10 || iVar2 < 0 != bVar12) &&
           (uVar10 = param_3[1], (int)uVar4 <= (int)uVar7 && uVar10 < 0x1f5)) {
          uVar9 = param_3[3];
          uVar11 = param_3[5];
          uVar8 = param_3[7];
          uVar1 = uVar9;
          if (uVar9 < 0x1f5) {
            uVar1 = uVar11;
          }
          if (uVar8 < 0x1f5 && uVar1 < 0x1f5) {
            *(uint *)(param_1 + 0x24) = uVar5;
            *(uint *)(param_1 + 0x28) = uVar10;
            *(uint *)(param_1 + 0x2c) = uVar6;
            *(uint *)(param_1 + 0x30) = uVar9;
            *(uint *)(param_1 + 0x34) = uVar4;
            *(uint *)(param_1 + 0x38) = uVar11;
            *(uint *)(param_1 + 0x3c) = uVar7;
            *(uint *)(param_1 + 0x40) = uVar8;
            return 0;
          }
        }
      }
    }
    uVar3 = 6;
  }
  else {
    iVar2 = strcmp(param_2,"hinting-engine");
    if (iVar2 != 0) {
      iVar2 = strcmp(param_2,"no-stem-darkening");
      if (iVar2 == 0) {
        *(char *)(param_1 + 0x20) = (char)*param_3;
        return 0;
      }
      return 0xc;
    }
    if (*param_3 != 1) {
      return 7;
    }
    *(undefined4 *)(param_1 + 0x1c) = 1;
    uVar3 = 0;
  }
  return uVar3;
}
