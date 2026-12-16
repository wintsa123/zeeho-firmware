// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080ebc、FUN_0009c6cc、FUN_0009c61e、FUN_0009127c、FUN_0009d07a，使用字符串 "/proc/stat"，并访问全局量 LAB_0005e796，根据条件分支处理。
// 名称：FUN_0005e774
// 地址：0x5e774
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005e774(uint *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint local_42c;
  undefined1 auStack_428 [3];
  char local_425 [1025];

  uVar1 = FUN_00080ebc("/proc/stat");
LAB_0005e796:
  do {
    iVar2 = FUN_0009c6cc(auStack_428,0x400,uVar1);
    if (iVar2 == 0) {
      FUN_0009c61e(uVar1);
      return;
    }
    iVar3 = FUN_0009127c(auStack_428);
    iVar2 = DAT_000d9a80;
  } while (iVar3 == 0);
  if (local_425[0] != ' ') goto code_r0x0005e7c4;
  puVar10 = param_1;
  goto LAB_0005e7ee;
code_r0x0005e7c4:
  if (((*(int *)(DAT_000d9a80 + 8) != 0) &&
      (iVar3 = FUN_0009d07a(local_425,"%u ",&local_42c), iVar3 == 1)) &&
     (local_42c < *(uint *)(iVar2 + 8))) {
    puVar10 = param_1 + local_42c * 0x12 + 0x12;
LAB_0005e7ee:
    FUN_0008b6e8(puVar10,0,0x48);
    FUN_0009d07a(auStack_428,"%*s %llu %llu %llu %llu %llu %llu %llu %llu %llu",puVar10,puVar10 + 2,
                 puVar10 + 4,puVar10 + 6,puVar10 + 8,puVar10 + 0xc,puVar10 + 0xe,puVar10 + 10,
                 puVar10 + 0x10);
    uVar4 = puVar10[2] + *puVar10;
    uVar5 = uVar4 + puVar10[4];
    uVar6 = uVar5 + puVar10[6];
    uVar7 = uVar6 + puVar10[8];
    uVar8 = uVar7 + puVar10[0xc];
    uVar9 = uVar8 + puVar10[0xe];
    iVar2 = uVar9 + puVar10[10];
    iVar3 = puVar10[3] + puVar10[1] + (uint)CARRY4(puVar10[2],*puVar10) + puVar10[5] +
            (uint)CARRY4(uVar4,puVar10[4]) + puVar10[7] + (uint)CARRY4(uVar5,puVar10[6]) +
            puVar10[9] + (uint)CARRY4(uVar6,puVar10[8]) + puVar10[0xd] +
            (uint)CARRY4(uVar7,puVar10[0xc]) + puVar10[0xf] + (uint)CARRY4(uVar8,puVar10[0xe]) +
            puVar10[0xb] + (uint)CARRY4(uVar9,puVar10[10]);
    if (local_425[0] == ' ') {
      *param_2 = iVar2;
      param_2[1] = iVar3;
    }
    else if ((local_42c == 0) && (param_3[1] != 0 || *param_3 != 0)) {
      *param_3 = iVar2;
      param_3[1] = iVar3;
    }
  }
  goto LAB_0005e796;
}
