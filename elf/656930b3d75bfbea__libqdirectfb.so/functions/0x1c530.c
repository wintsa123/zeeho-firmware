// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c8b8、FUN_0001b178、FUN_0001b078、FUN_0001c81c、VectorSignedToFloat，读写参数对象字段。
// 名称：FUN_0001c530
// 地址：0x1c530
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c530(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  uVar7 = *(undefined4 *)(param_2 + 0x10);
  uVar6 = *(undefined4 *)(param_2 + 0x14);
  FUN_0001c8b8(&local_40,param_1,param_2);
  uVar1 = FUN_0001b178(*(undefined4 *)(param_2 + 0x44));
  iVar2 = FUN_0001b078(0);
  local_44 = 0;
  (**(code **)(iVar2 + 0x88))(iVar2,*(undefined4 *)(param_2 + 0xc),&local_44);
  iVar5 = *(int *)(param_2 + 0x48);
  iVar4 = *(int *)(param_2 + 0x4c);
  uVar3 = FUN_0001c81c(param_1 + 0x18,param_2 + 0xc);
  local_38 = VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  local_30 = VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
  local_34 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  local_2c = VectorSignedToFloat(local_3c,(byte)(in_fpscr >> 0x16) & 3);
  QWindowSystemInterface::handleMouseEvent
            (uVar3,iVar5 * 1000 + iVar4 / 1000,&local_38,&local_30,uVar1,0,0);
  FUN_0001c8b0(local_44);
  (**(code **)(iVar2 + 0x10))(iVar2);
  return;
}
