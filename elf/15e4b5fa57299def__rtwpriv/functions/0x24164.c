// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a2b6、FUN_0002790c、FUN_0000a172、FUN_0002409c，操作全局量 DAT_0003ef1c、DAT_0003ef2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024164
// 地址：0x24164
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int * FUN_00024164(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  char local_29 [5];

  iVar1 = DAT_0003ef1c;
  piVar5 = (int *)param_1[0x2d];
  if (piVar5 == (int *)0x0) {
    uVar6 = param_1[0x35];
    uVar8 = param_1[0x36];
    local_29[0] = '\0';
    FUN_0000a2b6(param_1 + 2);
    piVar5 = (int *)FUN_0002790c(uVar6,uVar8,*param_1,iVar1,iVar1,local_29);
    FUN_0000a172(param_1 + 2);
    if (piVar5 != (int *)0x0) {
      param_1[4] = param_1[4] + DAT_0003ef1c;
      *piVar5 = (int)param_1;
      piVar5[3] = 0;
      piVar5[4] = 0;
      piVar5[5] = 0;
      uVar2 = DAT_0003ef2c;
      if (local_29[0] == '\0') {
        uVar10 = 4;
      }
      else {
        uVar10 = 0;
      }
      uVar3 = DAT_0003ef00 | 0xff0 | uVar10;
      piVar5[8] = uVar3;
      if (local_29[0] == '\0') {
        uVar7 = DAT_0003ef10 - 1;
        puVar4 = (uint *)(piVar5 + 0xb);
        uVar9 = uVar2;
        while( true ) {
          uVar9 = uVar9 + 1;
          if (uVar7 <= uVar9) break;
          *puVar4 = uVar10 | *puVar4 & 0xfffffffb;
          puVar4 = puVar4 + 3;
        }
      }
      piVar5[((DAT_0003ef10 + -1) - uVar2) * 3 + 8] = uVar3;
      if (piVar5 != (int *)0x0) goto LAB_00024244;
    }
    piVar5 = (int *)0x0;
  }
  else {
    param_1[0x2d] = 0;
LAB_00024244:
    FUN_0002409c(param_1,piVar5,DAT_0003ef2c,DAT_0003ef10 - DAT_0003ef2c,0,0);
  }
  return piVar5;
}
