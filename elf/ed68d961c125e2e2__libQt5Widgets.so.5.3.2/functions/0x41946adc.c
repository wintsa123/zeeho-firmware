// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194858c、QArrayData::allocate、FUN_419484cc、FUN_41948180、FUN_419482be，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41946adc
// 地址：0x41946adc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41946adc(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  QArrayData *local_2c;
  int local_28;
  int local_24 [2];

  local_24[0] = param_1 + 0x58;
  local_2c = (QArrayData *)&QArrayData::shared_null;
  FUN_4194858c(&local_2c,local_24);
  while (*(uint *)(local_2c + 4) != 0) {
    if (1 < *(uint *)local_2c) {
      if ((*(uint *)(local_2c + 8) & 0x7fffffff) == 0) {
        local_2c = (QArrayData *)QArrayData::allocate(4,4,0,2);
      }
      else {
        FUN_419484cc(&local_2c,*(uint *)(local_2c + 4),*(uint *)(local_2c + 8) & 0x7fffffff,0);
      }
    }
    uVar1 = *(uint *)(local_2c + 4) - 1;
    iVar4 = *(int *)(local_2c +
                    *(uint *)(local_2c + 0xc) + (*(uint *)(local_2c + 4) + 0x3fffffff) * 4);
    uVar3 = 0;
    uVar2 = *(uint *)(local_2c + 8) & 0x7fffffff;
    if ((int)uVar2 < (int)uVar1) {
      uVar3 = 8;
      uVar2 = uVar1;
    }
    else if ((-1 < (char)local_2c[0xb]) && ((int)uVar1 < (int)uVar2 >> 1)) {
      uVar3 = 8;
      uVar2 = uVar1;
    }
    FUN_419484cc(&local_2c,uVar1,uVar2,uVar3);
    *(undefined1 *)(iVar4 + 0x11) = 0;
    FUN_41948180(&local_28,iVar4 + 0xc);
    for (iVar4 = 0; iVar4 < *(int *)(local_28 + 4); iVar4 = iVar4 + 1) {
      local_24[0] = local_28 + iVar4 * 0x14 + *(int *)(local_28 + 0xc);
      FUN_4194858c(&local_2c,local_24);
    }
    FUN_419482be(&local_28);
  }
  iVar4 = FUN_4186e0b6();
  if (iVar4 == 0) {
    QArrayData::deallocate(local_2c,4,4);
  }
  return;
}
