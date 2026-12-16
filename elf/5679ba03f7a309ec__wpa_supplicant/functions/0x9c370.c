// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3ec8、FUN_0009e548，操作全局量 LAB_0009c3c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009c370
// 地址：0x9c370
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0009c370(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_1e [2];

  iVar6 = *param_1;
  iVar7 = *(int *)(iVar6 + 0x464);
  if (iVar7 != 0) {
    iVar8 = *(int *)(iVar6 + 0xc);
    iVar1 = FUN_000c3ec8(*(undefined4 *)(iVar6 + 0x474),auStack_1e + -3,param_3,param_4,param_1,
                         param_2);
    if (iVar1 != 5) {
      for (iVar1 = 0; iVar1 < *(int *)(iVar7 + 4); iVar1 = iVar1 + 1) {
        if (*(int *)(iVar1 * 0x68 + *(int *)(iVar7 + 8) + 4) == *(int *)(iVar6 + 0x474))
        goto LAB_0009c3c0;
      }
      if (*(int *)(iVar7 + 4) != iVar1) {
LAB_0009c3c0:
        uVar5 = (uint)*(byte *)(iVar8 + 0x140);
        if (uVar5 == 1) {
          uVar5 = 2;
        }
        else if (uVar5 < 2) {
          uVar5 = (uint)(*(int *)(iVar8 + 0x124) != 0);
        }
        else {
          if (1 < uVar5 - 2) {
            return param_2;
          }
          uVar5 = 3;
        }
        iVar6 = FUN_0009e548(*param_1);
        if (*(uint *)(param_1[1] + 0x80) == 0xffffffff) {
          if (iVar6 < 1) {
            uVar3 = 0;
          }
          else {
            uVar3 = 3;
          }
        }
        else {
          uVar3 = *(uint *)(param_1[1] + 0x80) & 0xff;
        }
        iVar6 = (*(byte *)(iVar1 * 0x68 + *(int *)(iVar7 + 8) + 0x10) - uVar3) * 2;
        if (iVar6 < 0x80) {
          if (iVar6 < -0x80) {
            iVar6 = -0x80;
          }
        }
        else {
          iVar6 = 0x7f;
        }
        param_2[2] = (char)uVar5;
        *param_2 = 0xc3;
        param_2[1] = (char)uVar5 + '\x02';
        puVar2 = param_2 + 3;
        do {
          *puVar2 = (char)iVar6;
          puVar4 = puVar2 + (-2 - (int)param_2);
          puVar2 = puVar2 + 1;
        } while ((int)puVar4 <= (int)uVar5);
        param_2 = param_2 + 3 + uVar5 + 1;
      }
    }
  }
  return param_2;
}
