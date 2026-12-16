// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007f2a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00080c04
// 地址：0x80c04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00080c04(int param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;

  iVar1 = FUN_0007f2a0();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      *(undefined4 *)(iVar1 + 0xcc) = 0;
      *(undefined4 *)(iVar1 + 0xd0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
      ;
      *(undefined4 *)(iVar1 + 0xd4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
      ;
      *(undefined4 *)(iVar1 + 0xd8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
      ;
    }
    else {
      puVar3 = (undefined4 *)(iVar1 + 0xcc);
      puVar4 = param_2;
      do {
        puVar5 = puVar4 + 1;
        *puVar3 = *puVar4;
        puVar3 = puVar3 + 1;
        puVar4 = puVar5;
      } while (puVar5 != param_2 + 4);
    }
    *(undefined1 *)(iVar1 + 0xdc) = param_3;
    *(undefined1 *)(iVar1 + 0xdd) = param_4;
    *(undefined1 *)(iVar1 + 0xde) = param_5;
    if (param_2 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    else {
      uVar2 = param_2[3];
      *(undefined4 *)(param_1 + 0x40) = uVar2;
      *(undefined4 *)(param_1 + 0x48) = uVar2;
    }
    uVar2 = 0;
    *(undefined1 *)(param_1 + 0x44) = param_3;
    *(undefined1 *)(param_1 + 0x4c) = param_3;
  }
  return uVar2;
}
