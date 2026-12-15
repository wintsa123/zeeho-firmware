// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252c2、FUN_000204c8、FUN_00020b58，使用字符串 "P2P: Enable cross connection from %s to %s wh…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048fe4
// 地址：0x48fe4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00048fe4(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if (((undefined4 *)*param_1)[0x25] != 0) {
    for (piVar2 = *(int **)*param_1; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[6]) {
      if (((piVar2 != param_1) && ((piVar2[0xb8] & 0x400U) == 0)) &&
         ((piVar1 = (int *)0x0, (piVar2[0xb8] & 0x800U) == 0 ||
          (piVar1 = (int *)param_1[4], piVar1 == piVar2)))) {
        piVar3 = param_1 + 0x2f9;
        param_1[0x2f7] = 1;
        FUN_000252c2(piVar3,piVar2 + 0x14,100,piVar1,param_1,param_2);
        FUN_000204c8(2,"P2P: Enable cross connection from %s to %s whenever uplink is available",
                     param_1 + 0x14,piVar3);
        if (piVar2[0x29d] != 0) {
          return;
        }
        if (piVar2[0x3d] == 0) {
          return;
        }
        if (*(int *)(piVar2[0x3d] + 0x230) != 0) {
          return;
        }
        if (piVar2[0x2f6] != 0) {
          return;
        }
        if (piVar2[0x70] == 9) {
          param_1[0x2f8] = 1;
          FUN_00020b58(param_1[5],3,"P2P-CROSS-CONNECT-ENABLE %s %s",param_1 + 0x14,piVar3);
          return;
        }
        return;
      }
    }
  }
  return;
}
