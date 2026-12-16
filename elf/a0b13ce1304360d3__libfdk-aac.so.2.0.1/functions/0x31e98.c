// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d6d8、FUN_000a8b30、FUN_0009d52c，操作全局量 DAT_000b67e4、LAB_00031f4e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031e98
// 地址：0x31e98
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00031e98(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6,
            int param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int local_98;
  undefined1 auStack_88 [22];
  undefined2 uStack_72;
  undefined2 local_70 [12];
  undefined1 auStack_58 [52];

  if (param_8 == 2) {
    iVar5 = *(int *)(param_2 + param_7 * 0x10 + 4);
  }
  else {
    iVar5 = *(int *)(param_2 + 4);
  }
  if (iVar5 == 0) {
    return 1;
  }
  if (*(int *)(param_2 + 0x268) == 0) {
    iVar5 = *(int *)(param_4 + 0xd4);
  }
  else {
    iVar5 = *(int *)(param_4 + 0xd8);
  }
  if (0 < *(int *)(param_1 + param_7 * 4)) {
    local_98 = *(int *)(param_4 + 0xe0);
    iVar8 = 0;
    iVar7 = param_7 * 0x60 + param_1 + 0x140;
    piVar9 = (int *)(param_1 + (param_7 + 0x10) * 8);
    do {
      iVar4 = *piVar9;
      iVar10 = *(int *)(param_4 + 0x48);
      if (0 < iVar4) {
        puVar3 = &uStack_72;
        iVar6 = 0;
        do {
          while (iVar10 != 4) {
            iVar1 = iVar6 * 4;
            iVar6 = iVar6 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *(undefined2 *)(&DAT_000b67e4 + (*(int *)(iVar7 + iVar1) + 4) * 2);
            if (iVar4 == iVar6) goto LAB_00031f4e;
          }
          iVar1 = iVar6 * 4;
          iVar6 = iVar6 + 1;
          puVar3 = puVar3 + 1;
          *puVar3 = *(undefined2 *)(&LAB_000b67b4 + (*(int *)(iVar7 + iVar1) + 8) * 2);
        } while (iVar4 != iVar6);
      }
LAB_00031f4e:
      iVar8 = iVar8 + 1;
      uVar2 = FUN_0009d6d8(local_70,auStack_88,iVar4,auStack_58);
      iVar7 = iVar7 + 0x30;
      FUN_000a8b30(auStack_58,0x30);
      FUN_0009d52c(param_6 + iVar5 * 4,local_98 - iVar5,auStack_88,uVar2,*piVar9,auStack_58,0);
      local_98 = *(int *)(param_4 + 0xd4);
      iVar5 = *(int *)(param_4 + 0xd8);
      piVar9 = piVar9 + 1;
    } while (iVar8 < *(int *)(param_1 + param_7 * 4));
  }
  return 0;
}
