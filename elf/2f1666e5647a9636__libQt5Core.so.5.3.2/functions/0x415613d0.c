// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7bdc、FUN_414dac86、FUN_4156284a、FUN_41562854、FUN_414d552c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415613d0
// 地址：0x415613d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415613d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 *local_24;
  undefined4 uStack_20;

  local_24 = *(undefined1 **)(param_1 + 8);
  uStack_20 = param_3;
  if (local_24 != QArrayData::shared_null) {
    *(undefined1 **)(param_1 + 8) = QArrayData::shared_null;
    FUN_414d7bdc(&local_24);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfd;
  local_24 = *(undefined1 **)(param_1 + 0x24);
  *(undefined1 **)(param_1 + 0x24) = QListData::shared_null;
  FUN_414dac86(&local_24);
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfe;
  for (iVar3 = 0; iVar1 = FUN_4156284a(param_1 + 0xc), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    puVar2 = (undefined4 *)FUN_41562854(param_1 + 0xc,iVar3);
    piVar4 = (int *)*puVar2;
    iVar1 = FUN_414d552c(piVar4 + 4);
    if ((iVar1 == 0) && (piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
  }
  local_24 = *(undefined1 **)(param_1 + 0xc);
  *(undefined1 **)(param_1 + 0xc) = QListData::shared_null;
  FUN_415629b8(&local_24);
  return;
}
