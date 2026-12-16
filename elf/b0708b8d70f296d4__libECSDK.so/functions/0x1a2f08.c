// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_001a1f6c，操作全局量 LAB_001a2f40，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001a2f08
// 地址：0x1a2f08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a2f08(int param_1,undefined4 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 local_18;
  undefined4 uStack_14;

  FUN_001a1ea8(&local_18);
  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0xb20) = local_18;
    *(undefined4 *)(param_1 + 0xb24) = uStack_14;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0xb18) = local_18;
    *(undefined4 *)(param_1 + 0xb1c) = uStack_14;
    *(byte *)(param_1 + 0xbb4) = *(byte *)(param_1 + 0xbb4) & 0xfd;
    return;
  case 3:
    plVar1 = (longlong *)(param_1 + 0xae0);
    break;
  case 4:
    plVar1 = (longlong *)(param_1 + 0xae8);
    break;
  case 5:
    plVar1 = (longlong *)(param_1 + 0xaf0);
    break;
  case 6:
    plVar1 = (longlong *)(param_1 + 0xaf8);
    break;
  case 7:
    if ((int)((uint)*(byte *)(param_1 + 0xbb4) << 0x1e) < 0) {
      return;
    }
    plVar1 = (longlong *)(param_1 + 0xb00);
    *(byte *)(param_1 + 0xbb4) = *(byte *)(param_1 + 0xbb4) | 2;
    goto LAB_001a2f40;
  default:
    goto switchD_001a2f1e_caseD_8;
  case 9:
    *(undefined4 *)(param_1 + 0xb28) = local_18;
    *(undefined4 *)(param_1 + 0xb2c) = uStack_14;
    return;
  case 10:
    uVar3 = FUN_001a1f6c(local_18,uStack_14,*(undefined4 *)(param_1 + 0xb10),
                         *(undefined4 *)(param_1 + 0xb14));
    *(undefined8 *)(param_1 + 0xb08) = uVar3;
    return;
  }
  if (plVar1 == (longlong *)0x0) {
    return;
  }
LAB_001a2f40:
  lVar2 = FUN_001a1f6c(local_18,uStack_14,*(undefined4 *)(param_1 + 0xb18),
                       *(undefined4 *)(param_1 + 0xb1c));
  if ((int)((ulonglong)lVar2 >> 0x20) < (int)(uint)((int)lVar2 == 0)) {
    lVar2 = 1;
  }
  *plVar1 = lVar2 + *plVar1;
switchD_001a2f1e_caseD_8:
  return;
}
