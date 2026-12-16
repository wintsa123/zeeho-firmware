// 功能：实现 qt_fontdata_from_index：处理相关业务逻辑；调用 FUN_41b13978、FUN_41ad9c3a、FUN_41b139e0、FUN_41b174c8、FUN_41b1746e，根据条件分支处理，返回处理结果。
// 名称：qt_fontdata_from_index
// 地址：0x41b14fe4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_fontdata_from_index(int) */

int qt_fontdata_from_index(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_r1;
  undefined1 auStack_30 [4];
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;

  uVar2 = FUN_41b13978();
  FUN_41ad9c3a(auStack_30,uVar2);
  iVar3 = FUN_41b139e0();
  iVar3 = *(int *)(iVar3 + 8);
  if (in_r1 < *(uint *)(iVar3 + 4)) {
    FUN_41b174c8(&local_2c,iVar3 + in_r1 * 0xc + *(int *)(iVar3 + 0xc));
  }
  else {
    local_2c = &QArrayData::shared_null;
    local_28 = &QArrayData::shared_null;
    local_24 = &QListData::shared_null;
  }
  puVar1 = local_28;
  local_28 = &QArrayData::shared_null;
  *(undefined4 **)param_1 = puVar1;
  FUN_41b1746e(&local_2c);
  FUN_41b138c0(auStack_30);
  return param_1;
}
