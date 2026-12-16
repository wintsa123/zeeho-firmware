// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090168、FUN_00097514、FUN_0001b114、FUN_0008b934、FUN_00097610，使用字符串 "default"，并访问全局量 LAB_0001ea26，根据条件分支处理。
// 名称：FUN_0001e9f0
// 地址：0x1e9f0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001e9f0(short *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;

  if (*param_1 == 2) {
    if ((param_2 & 0xfff) != 0) {
      iVar2 = FUN_00090168();
      return iVar2;
    }
    uVar7 = *(uint *)(param_1 + 2);
    if (uVar7 == 0) {
      if ((int)(param_2 << 0x10) < 0) {
        pcVar3 = "default";
      }
      else {
        pcVar3 = "*";
      }
LAB_0001ea26:
      iVar2 = FUN_00097514(pcVar3);
      return iVar2;
    }
    puVar1 = DAT_000d9a64;
    if ((uVar7 & ~param_3) == 0 && (param_2 & 0x4000) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if ((puVar1[1] == uVar7) && (puVar1[2] == iVar2)) {
        pcVar3 = (char *)(puVar1 + 3);
        goto LAB_0001ea26;
      }
    }
    if (((uVar7 & ~param_3) == 0 && (param_2 & 0x4000) == 0) ||
       (iVar6 = FUN_0001b114(param_1,2), iVar6 == 0)) {
      iVar6 = FUN_00090168(param_1);
    }
    iVar4 = FUN_0008b934(iVar6);
    puVar5 = (undefined4 *)FUN_00097610(iVar4 + 0x10);
    puVar1 = DAT_000d9a64;
    puVar5[2] = iVar2;
    *puVar5 = puVar1;
    puVar5[1] = uVar7;
    FUN_0008b908(puVar5 + 3,iVar6);
    DAT_000d9a64 = puVar5;
  }
  else {
    iVar6 = 0;
    puVar1 = (undefined4 *)FUN_000986b4();
    *puVar1 = 0x61;
  }
  return iVar6;
}
