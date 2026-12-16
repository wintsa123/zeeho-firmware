// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3c38、FUN_000c47ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00098378
// 地址：0x98378
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_00098378(int *param_1,int param_2,char *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  char *pcVar9;
  int iVar10;
  char *local_44;
  char local_2a;
  undefined1 auStack_29 [5];

  iVar10 = *param_1;
  pcVar9 = param_3;
  if (((*(uint *)(iVar10 + 0x438) & 0x80000000) != 0) && (*(int *)(iVar10 + 0x474) != 0)) {
    uVar7 = *param_4;
    iVar1 = FUN_000c3c38(*(int *)(iVar10 + 0x474),*(undefined4 *)(param_1[1] + 0x124),
                         *(undefined1 *)(param_1[1] + 0x140),&local_2a,auStack_29);
    if (iVar1 != 5) {
      bVar8 = 0;
      uVar2 = 0;
      local_44 = param_3 + (1 - uVar7);
      while (uVar2 < *(uint *)(iVar10 + 0x24)) {
        if ((uVar7 == 0) || (pcVar4 = param_3, 0xff < uVar7 + 0x11)) {
          local_44 = param_3 + 1;
          pcVar4 = param_3 + 2;
          *param_3 = -0x37;
          bVar8 = 0;
          uVar7 = 2;
          pcVar9 = param_3;
        }
        pcVar4[1] = '\r';
        param_3 = pcVar4 + 4;
        pcVar4[2] = local_2a;
        pcVar4[3] = *(char *)(param_1[1] + 0x19);
        uVar7 = uVar7 + 4;
        for (; uVar2 < *(uint *)(iVar10 + 0x24); uVar2 = uVar2 + 1) {
          iVar1 = *(int *)(*(int *)(iVar10 + 0x28) + uVar2 * 4);
          uVar5 = uVar7;
          if ((((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) &&
              ((int)((uint)*(byte *)(iVar1 + 0x10) << 0x1f) < 0)) &&
             ((iVar1 != param_2 && (*(int *)(*(int *)(iVar1 + 8) + 0x28c) == 0)))) {
            uVar5 = uVar7 + 0xd;
            if ((0xff < uVar5) || (0xf < bVar8)) break;
            *param_3 = -1;
            iVar3 = *(int *)(iVar1 + 8);
            *(undefined4 *)(param_3 + 1) = *(undefined4 *)(iVar3 + 0x2a0);
            *(undefined2 *)(param_3 + 5) = *(undefined2 *)(iVar3 + 0x2a4);
            *(undefined4 *)(param_3 + 7) = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x104);
            if (*(int *)(*(int *)(iVar1 + 8) + 0x104) == *(int *)(*(int *)(param_2 + 8) + 0x104)) {
              bVar6 = 2;
            }
            else {
              bVar6 = 0;
            }
            iVar3 = FUN_000c47ec(*(undefined1 *)(param_1[1] + 0x18));
            if ((iVar3 != 0) && (*(int *)(*(int *)(iVar1 + 8) + 0x650) != 0)) {
              bVar6 = bVar6 | 0x20;
            }
            bVar8 = bVar8 + 1;
            param_3[0xb] = bVar6 | 0x40;
            param_3[0xc] = -2;
            param_3 = param_3 + 0xd;
          }
          uVar7 = uVar5;
        }
        *pcVar4 = (bVar8 - 1) * '\x10';
        *local_44 = ((char)param_3 - (char)local_44) + -1;
      }
      if (bVar8 != 0) {
        *param_4 = uVar7;
        pcVar9 = param_3;
      }
    }
  }
  return pcVar9;
}
