// 功能：QFontEngine：读取 SfntTable。
// 名称：getSfntTable
// 地址：0x41b0ed70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::getSfntTable(unsigned int) const */

uint QFontEngine::getSfntTable(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int *in_r1;
  uint uVar3;
  code *pcVar4;
  uint *local_28;
  undefined4 local_24;

  local_24 = 0;
  local_28 = &QArrayData::shared_null;
  iVar2 = (**(code **)(*in_r1 + 0x10))();
  if (iVar2 != 0) {
    QByteArray::resize((int)&local_28);
    pcVar4 = *(code **)(*in_r1 + 0x10);
    if ((1 < *local_28) || (local_28[3] != 0x10)) {
      if (*local_28 == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 0;
      }
      if (*(char *)((int)local_28 + 0xb) < '\0') {
        uVar3 = uVar3 | 1;
      }
      QByteArray::reallocData(&local_28,local_28[1] + 1,uVar3);
    }
    iVar2 = (*pcVar4)();
    if (iVar2 == 0) {
      *(undefined4 **)param_1 = &QArrayData::shared_null;
      goto LAB_41b0edf6;
    }
  }
  puVar1 = local_28;
  local_28 = &QArrayData::shared_null;
  *(uint **)param_1 = puVar1;
LAB_41b0edf6:
  FUN_41adc2cc(&local_28);
  return param_1;
}
