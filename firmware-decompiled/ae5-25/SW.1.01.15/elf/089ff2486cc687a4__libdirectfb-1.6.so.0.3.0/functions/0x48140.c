// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_info、d、direct_messages_derror，使用字符串 "DirectFB/Graphics: %s %s %d.%d (%s) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00048140
// 地址：0x48140
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00048140(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 8);
  iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0xc))
                    (param_1,iVar6 + 0x114,*(undefined4 *)(param_1 + 0x14),
                     *(undefined4 *)(param_1 + 0x18));
  if (iVar1 == 0) {
    if (*(code **)(param_1 + 0x6c) != (code *)0x0) {
      (**(code **)(param_1 + 0x6c))(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18))
      ;
    }
    uVar2 = *(undefined4 *)(iVar6 + 0x188);
    uVar3 = *(undefined4 *)(iVar6 + 0x18c);
    uVar4 = *(undefined4 *)(iVar6 + 400);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar6 + 0x184);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    *(undefined4 *)(param_1 + 0x24) = uVar3;
    *(undefined4 *)(param_1 + 0x28) = uVar4;
    uVar2 = *(undefined4 *)(iVar6 + 0x198);
    uVar3 = *(undefined4 *)(iVar6 + 0x19c);
    uVar4 = *(undefined4 *)(iVar6 + 0x1a0);
    uVar5 = *(undefined4 *)(iVar6 + 0x1a4);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar6 + 0x194);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    *(undefined4 *)(param_1 + 0x34) = uVar3;
    *(undefined4 *)(param_1 + 0x38) = uVar4;
    *(undefined4 *)(param_1 + 0x3c) = uVar5;
    uVar2 = *(undefined4 *)(iVar6 + 0x1ac);
    uVar3 = *(undefined4 *)(iVar6 + 0x1b0);
    uVar4 = *(undefined4 *)(iVar6 + 0x1b4);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar6 + 0x1a8);
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    *(undefined4 *)(param_1 + 0x48) = uVar3;
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    uVar2 = *(undefined4 *)(iVar6 + 0x1bc);
    uVar3 = *(undefined4 *)(iVar6 + 0x1c0);
    uVar4 = *(undefined4 *)(iVar6 + 0x1c4);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar6 + 0x1b8);
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    *(undefined4 *)(param_1 + 0x58) = uVar3;
    *(undefined4 *)(param_1 + 0x5c) = uVar4;
    uVar2 = *(undefined4 *)(iVar6 + 0x1cc);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar6 + 0x1c8);
    *(undefined4 *)(param_1 + 100) = uVar2;
    if (-1 < *direct_config << 0x1e) {
      direct_messages_info
                ("DirectFB/Graphics: %s %s %d.%d (%s)\n",iVar6 + 0x144,iVar6 + 0x114,
                 *(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x18),iVar6 + 0x44);
      return;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"Core/Graphics: Async InitDevice failed!\n");
    return;
  }
  return;
}
