// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_000204c8、memmove、FUN_000262c0、FUN_0001e05c，使用字符串 "due to invitation result"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00049a48
// 地址：0x49a48
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00049a48(int *param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  if (param_2 != 0) {
    iVar6 = *(int *)(param_2 + 0x2a8);
    uVar2 = *(uint *)(param_2 + 0x2ac);
    for (uVar4 = 0; (iVar6 != 0 && (uVar4 < uVar2)); uVar4 = uVar4 + 1) {
      iVar5 = uVar4 * 0xc;
      iVar1 = memcmp((void *)(iVar6 + iVar5),param_3,6);
      if (iVar1 == 0) {
        pcVar3 = " due to invitation result";
        iVar6 = *(int *)(*param_1 + 100);
        if (param_4 == 0) {
          pcVar3 = "";
        }
        FUN_000204c8(2,
                     "P2P: Remove peer %02x:%02x:%02x:%02x:%02x:%02x from persistent group %d client list%s"
                     ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
                     *(undefined4 *)(param_2 + 8),pcVar3);
        memmove((void *)(*(int *)(param_2 + 0x2a8) + iVar5),
                (void *)(iVar5 + 0xc + *(int *)(param_2 + 0x2a8)),
                (*(int *)(param_2 + 0x2ac) - uVar4) * 0xc - 0xc);
        iVar1 = *(int *)(iVar6 + 0xcc);
        *(int *)(param_2 + 0x2ac) = *(int *)(param_2 + 0x2ac) + -1;
        if (*(int *)(iVar1 + 0x58) == 0) {
          return;
        }
        iVar6 = FUN_000262c0(*(undefined4 *)(iVar6 + 0xc4));
        if (iVar6 == 0) {
          return;
        }
        FUN_000204c8(2,"P2P: Failed to update configuration");
        return;
      }
    }
    if ((*(int *)(param_2 + 0x230) != 3) &&
       (iVar6 = memcmp((void *)(param_2 + 0x18),param_3,6), iVar6 == 0)) {
      FUN_000204c8(2,"P2P: Remove persistent group %d due to invitation result",
                   *(undefined4 *)(param_2 + 8));
      FUN_0001e05c(param_1,param_2);
      FUN_0001c94a(param_1[0x33],*(undefined4 *)(param_2 + 8));
      return;
    }
  }
  return;
}
