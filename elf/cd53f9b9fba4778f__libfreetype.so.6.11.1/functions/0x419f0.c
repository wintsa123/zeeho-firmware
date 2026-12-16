// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、ft_mem_realloc，操作全局量 LAB_00041ab2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000419f0
// 地址：0x419f0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000419f0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  bool bVar9;
  bool bVar10;
  int local_24;

  iVar7 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x10);
  puVar6 = (undefined4 *)0x0;
  local_24 = 0;
  if (iVar7 < iVar5) {
    puVar8 = *(undefined4 **)(param_1 + 0x14);
  }
  else {
    if (0x2aaaaa9 < iVar5) {
      local_24 = 0x40;
      goto LAB_00041ab2;
    }
    iVar7 = iVar5 + (iVar5 >> 2);
    iVar4 = iVar7 + 4;
    bVar10 = SBORROW4(iVar4,0x2aaaaaa);
    iVar7 = iVar7 + -0x2aaaaa6;
    bVar9 = iVar4 == 0x2aaaaaa;
    if (iVar4 < 0x2aaaaab) {
      bVar10 = SBORROW4(iVar5,iVar4);
      iVar7 = iVar5 - iVar4;
      bVar9 = iVar5 == iVar4;
    }
    if (!bVar9 && iVar7 < 0 == bVar10) {
      iVar4 = 0x2aaaaaa;
    }
    puVar8 = (undefined4 *)
             ft_mem_realloc(param_4,0x30,iVar5,iVar4,*(undefined4 *)(param_1 + 0x14),&local_24);
    *(undefined4 **)(param_1 + 0x14) = puVar8;
    if (local_24 != 0) goto LAB_00041ab2;
    iVar7 = *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 0x10) = iVar4;
  }
  for (puVar6 = puVar8 + iVar7 * 0xc; puVar8 < puVar6; puVar6 = puVar6 + -0xc) {
    if ((*(short *)(puVar6 + -0xc) < param_2) ||
       ((*(short *)(puVar6 + -0xc) == param_2 && (*(int *)(param_1 + 0x18) == param_3)))) break;
    *puVar6 = puVar6[-0xc];
    puVar6[1] = puVar6[-0xb];
    puVar6[2] = puVar6[-10];
    puVar6[3] = puVar6[-9];
    puVar6[4] = puVar6[-8];
    puVar6[5] = puVar6[-7];
    puVar6[6] = puVar6[-6];
    puVar6[7] = puVar6[-5];
    puVar6[8] = puVar6[-4];
    puVar6[9] = puVar6[-3];
    puVar6[10] = puVar6[-2];
    puVar6[0xb] = puVar6[-1];
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(int *)(param_1 + 0xc) = iVar7 + 1;
  *puVar6 = 0;
  puVar6[1] = uVar1;
  puVar6[2] = uVar2;
  puVar6[3] = uVar3;
  puVar6[4] = 0;
  puVar6[5] = uVar1;
  puVar6[6] = uVar2;
  puVar6[7] = uVar3;
  puVar6[8] = 0;
  puVar6[9] = uVar1;
  puVar6[10] = uVar2;
  puVar6[0xb] = uVar3;
  *(short *)puVar6 = (short)param_2;
  *(char *)((int)puVar6 + 0xd) = (char)param_3;
LAB_00041ab2:
  *param_5 = puVar6;
  return local_24;
}
