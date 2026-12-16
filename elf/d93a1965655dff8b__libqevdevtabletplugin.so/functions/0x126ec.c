// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000125a8，操作全局量 LAB_00012706，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000126ec
// 地址：0x126ec
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void FUN_000126ec(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar3 = (uint)*(ushort *)(param_2 + 8);
  if (uVar3 == 3) {
    uVar1 = *(ushort *)(param_2 + 10);
    if (uVar1 == 0x18) {
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0xc);
    }
    else if (uVar1 < 0x19) {
      if (uVar1 == 0) {
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0xc);
      }
      else if (uVar1 == 1) {
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0xc);
      }
    }
    else if (uVar1 == 0x19) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0xc);
    }
  }
  else if (uVar3 == 1) {
    sVar2 = *(short *)(param_2 + 10);
    if (sVar2 == 0x141) {
      uVar4 = 0;
      if (*(int *)(param_2 + 0xc) != 0) {
        uVar4 = 3;
      }
    }
    else {
      if (sVar2 == 0x14a) {
        *(bool *)(param_1 + 0x44) = *(int *)(param_2 + 0xc) != 0;
        goto LAB_00012706;
      }
      if (sVar2 != 0x140) goto LAB_00012706;
      uVar4 = 0;
      if (*(int *)(param_2 + 0xc) != 0) {
        uVar4 = 1;
      }
    }
    *(undefined4 *)(param_1 + 0x48) = uVar4;
  }
  else if ((*(int *)(param_2 + 8) == 0) && (*(uint *)(param_1 + 0xc) != uVar3)) {
    FUN_000125a8();
  }
LAB_00012706:
  *(uint *)(param_1 + 0xc) = (uint)*(ushort *)(param_2 + 8);
  return;
}
