// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005918a、FUN_0001fe98、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005938e
// 地址：0x5938e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005938e(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;

  if (param_2 != 0) {
    uVar4 = 0;
    iVar7 = param_1;
    uVar8 = param_2;
    while (uVar4 < *(uint *)(param_1 + 0x3fc)) {
      iVar5 = uVar4 * 0x44;
      puVar6 = (undefined1 *)(param_1 + iVar5);
      uVar3 = 0;
      while (uVar1 = *(uint *)(puVar6 + 0x40), uVar3 < uVar1) {
        iVar2 = FUN_0005918a(*puVar6,(puVar6 + uVar3)[1],uVar1,puVar6 + uVar3,iVar7,uVar8,param_3);
        uVar1 = uVar3 + 1;
        if ((iVar2 < 1) || (iVar2 = FUN_0001fe98(param_2), uVar8 = uVar1, iVar2 == 0)) {
          uVar3 = uVar1;
        }
        else {
          iVar2 = *(int *)(puVar6 + 0x40);
          *(int *)(puVar6 + 0x40) = iVar2 + -1;
          memmove((void *)(uVar3 + iVar5 + 1 + param_1),(void *)(iVar5 + 1 + uVar1 + param_1),
                  (iVar2 + -1) - uVar3);
          uVar8 = uVar1;
        }
      }
      uVar3 = uVar4 + 1;
      if (uVar1 == 0) {
        iVar2 = *(int *)(param_1 + 0x3fc) + -1;
        *(int *)(param_1 + 0x3fc) = iVar2;
        memmove((void *)(param_1 + iVar5),(void *)(iVar5 + 0x44 + param_1),(iVar2 - uVar4) * 0x44);
        uVar3 = uVar4;
      }
      uVar4 = uVar3;
    }
  }
  return;
}
