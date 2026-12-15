// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c7b0、FUN_00040112、FUN_00040136、FUN_0009bcce、FUN_00020326，使用字符串 "cms_env.c"，并访问全局量 LAB_0009c762，根据条件分支处理。
// 名称：FUN_0009c6a4
// 地址：0x9c6a4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009c6a4(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_10;
  int local_c;

  bVar1 = false;
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  iVar2 = FUN_0009c7b0(iVar5);
  if ((iVar2 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
    for (local_c = 0; iVar4 = FUN_00040112(uVar6), local_c < iVar4; local_c = local_c + 1) {
      piVar3 = (int *)FUN_00040136(uVar6,local_c);
      if (*piVar3 == 0) {
        local_10 = FUN_0009bcce(param_1,piVar3);
      }
      else {
        if (*piVar3 != 2) {
          FUN_00020326(0x2e,0x7d,0x9a,"cms_env.c",0x341);
          goto LAB_0009c762;
        }
        local_10 = FUN_0009c324(param_1,piVar3);
      }
      if (local_10 < 1) {
        FUN_00020326(0x2e,0x7d,0x74,"cms_env.c",0x348);
        goto LAB_0009c762;
      }
    }
    bVar1 = true;
LAB_0009c762:
    *(undefined4 *)(iVar5 + 0xc) = 0;
    if (*(int *)(iVar5 + 0x10) != 0) {
      FUN_0002b000(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14));
      FUN_0002a054(*(undefined4 *)(iVar5 + 0x10));
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x14) = 0;
    }
    if (!bVar1) {
      FUN_0003d94e(iVar2);
      iVar2 = 0;
    }
  }
  return iVar2;
}
