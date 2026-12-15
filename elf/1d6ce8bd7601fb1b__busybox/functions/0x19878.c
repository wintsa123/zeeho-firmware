// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008fa74、FUN_0009ca14、FUN_0008f540，操作全局量 DAT_000d9a7c、DAT_000d9120，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019878
// 地址：0x19878
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019878(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar2 = DAT_000d9a7c;
  uVar4 = *(uint *)(*(int *)(DAT_000d9a7c + 0x20) + *(int *)(DAT_000d9a7c + 0x14) * 4);
  if (uVar4 == 0) {
    uVar4 = 0x20;
  }
  else {
    piVar1 = (int *)(DAT_000d9a7c + 8);
    *(int *)(DAT_000d9a7c + 0x14) = *(int *)(DAT_000d9a7c + 0x14) + 1;
    *(int *)(iVar2 + 8) = *piVar1 + 1;
    if ((uVar4 < 0x300) && (0x1f < (uVar4 & 0xffffff7f))) {
      if (uVar4 == 0x7f) {
        uVar4 = 0x3f;
      }
    }
    else {
      uVar4 = 0x3f;
    }
  }
  iVar6 = *(int *)(iVar2 + 4);
  iVar5 = *(int *)(iVar2 + 8);
  uStack_18 = param_1;
  uStack_14 = param_2;
  iVar3 = FUN_0008fa74(&uStack_18,uVar4);
  if (0 < iVar3) {
    *(undefined1 *)((int)&uStack_18 + iVar3) = 0;
    FUN_0009ca14(&uStack_18,&DAT_000d9120);
  }
  if (-1 < iVar5 - iVar6) {
    FUN_0008f540(&LAB_000af51c_1);
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  return;
}
