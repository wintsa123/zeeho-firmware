// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3b5c、init_ofld_feature_state_machine_88xx，使用字符串 "[TRACE]=== FW info === "，并访问全局量 LAB_000c3fbc，根据条件分支处理。
// 名称：FUN_000c3e2a
// 地址：0xc3e2a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000c3e2a(int param_1,int param_2,undefined4 param_3,int param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_2 + 0x24);
  iVar2 = *(int *)(param_2 + 0x30);
  if (((*(byte *)(param_2 + 0x18) & 0x10) == 0) || (*(int *)(param_2 + 0x34) == 0)) {
    if (param_5 == '\x01') {
      return 0;
    }
    iVar4 = 0;
LAB_000c3fbc:
    iVar5 = *(int *)(param_1 + 0x128);
    uVar1 = (**(code **)(iVar5 + 0xd0))(param_1,0x80);
    (**(code **)(iVar5 + 0xd4))(param_1,0x80,uVar1 & 0x3800 | 1);
    iVar5 = FUN_000c3b5c(param_1,param_2 + 0x40,0,*(uint *)(param_2 + 0x20) & 0x7fffffff,iVar3 + 8);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FUN_000c3b5c(param_1,iVar3 + 0x48 + param_2,0,*(uint *)(param_2 + 0x3c) & 0x7fffffff,
                         iVar2 + 8);
    if (iVar5 != 0) {
      return iVar5;
    }
    if (iVar4 == 0) goto LAB_000c3eba;
  }
  else {
    iVar4 = *(int *)(param_2 + 0x34) + 8;
    if (param_5 != '\x01') goto LAB_000c3fbc;
    if (iVar4 == 0) {
      return 0;
    }
  }
  iVar2 = FUN_000c3b5c(param_1,iVar2 + iVar3 + 0x50 + param_2,param_4 << 7,
                       *(uint *)(param_2 + 0x38) & 0x7fffffff,iVar4);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (param_5 == '\x01') {
    return 0;
  }
LAB_000c3eba:
  *(undefined2 *)(param_1 + 0x140) = *(undefined2 *)(param_2 + 4);
  *(undefined1 *)(param_1 + 0x142) = *(undefined1 *)(param_2 + 6);
  *(undefined1 *)(param_1 + 0x143) = *(undefined1 *)(param_2 + 7);
  *(undefined2 *)(param_1 + 0x144) = *(undefined2 *)(param_2 + 0x1c);
  *(undefined1 *)(param_1 + 0x148) = *(undefined1 *)(param_2 + 0x10);
  *(undefined1 *)(param_1 + 0x149) = *(undefined1 *)(param_2 + 0x11);
  *(undefined1 *)(param_1 + 0x14a) = *(undefined1 *)(param_2 + 0x12);
  *(undefined1 *)(param_1 + 0x14b) = *(undefined1 *)(param_2 + 0x13);
  *(undefined2 *)(param_1 + 0x146) = *(undefined2 *)(param_2 + 0x14);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]=== FW info ===\n");
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]ver : %X\n",
             *(undefined2 *)(param_1 + 0x140));
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]sub-ver : %X\n",
             *(undefined1 *)(param_1 + 0x142));
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]sub-idx : %X\n",
             *(undefined1 *)(param_1 + 0x143));
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]build : %d/%d/%d %d:%d\n",
             *(undefined2 *)(param_1 + 0x146),*(undefined1 *)(param_1 + 0x148),
             *(undefined1 *)(param_1 + 0x149),*(undefined1 *)(param_1 + 0x14a),
             *(undefined1 *)(param_1 + 0x14b));
  init_ofld_feature_state_machine_88xx(param_1);
  return 0;
}
