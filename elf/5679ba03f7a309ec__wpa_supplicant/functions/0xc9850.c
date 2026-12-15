// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00083ce6、FUN_00083b24、FUN_00083b58、FUN_0001ec26、FUN_00073f26，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c9850
// 地址：0xc9850
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c9850(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_2c;
  uint uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  uint local_14;

  iVar5 = *(int *)(param_1 + 0xf4);
  if (((*(int *)(iVar5 + 0x230) == 1) && (*(int *)(param_1 + 0x11c) != 4)) &&
     (*(int *)(param_1 + 0x11c) != 0x10)) {
    FUN_00083ce6(*(undefined4 *)(param_1 + 0x1b8),2);
    FUN_00083b24(*(undefined4 *)(param_1 + 0x1b8),1);
    FUN_00083b58(*(undefined4 *)(param_1 + 0x1b8),0);
  }
  else {
    FUN_00083b24(*(undefined4 *)(param_1 + 0x1b8),0);
    FUN_00083b58(*(undefined4 *)(param_1 + 0x1b8),0);
    if ((*(int *)(param_1 + 0x11c) == 4) || (*(int *)(param_1 + 0x11c) == 0x10)) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    FUN_00083ce6(*(undefined4 *)(param_1 + 0x1b8),uVar3);
    uStack_28 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_14 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar4 = *(uint *)(param_1 + 0x11c);
    local_2c = 0;
    if (uVar4 == 8) {
      local_2c = 1;
      uStack_28 = (uint)((*(uint *)(iVar5 + 0xa4) & 1) != 0);
      if ((int)(*(uint *)(iVar5 + 0xa4) << 0x1e) < 0) {
        uStack_28 = uStack_28 | 2;
      }
      if ((*(uint *)(param_1 + 0x2e0) & 0x10) != 0) {
        uStack_28 = 0;
      }
    }
    local_24 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x28);
    local_20 = *(undefined4 *)(iVar5 + 0x22c);
    if ((uVar4 & 0x13fc0a1) == 0) {
      uStack_1c = 0;
      if ((uVar4 != 8) && (uStack_1c = 0, uVar4 != 0x200)) {
        uStack_1c = 1;
      }
    }
    else {
      uStack_1c = 0;
    }
    local_18 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x44);
    if (uVar4 == 0x200) {
      local_14 = 1;
      if ((*(int *)(param_1 + 0xfc) != 0) &&
         (iVar1 = FUN_0001ec26(*(int *)(param_1 + 0xfc),0x50f204), iVar1 != 0)) {
        iVar2 = FUN_00073f26();
        if (iVar2 != 0) {
          local_14 = local_14 | 2;
        }
        FUN_00020f40(iVar1);
      }
    }
    FUN_00083b80(*(undefined4 *)(param_1 + 0x1b8),iVar5 + 0xa8,&local_2c);
    if ((*(int *)(param_1 + 0x11c) == 4) && (*(char *)(iVar5 + 0x344) != '\0')) {
      FUN_0007e448();
    }
    else {
      FUN_0007e182(param_1,iVar5);
    }
  }
  return;
}
