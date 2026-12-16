// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009cdea、FUN_000884d8、FUN_000c47a8、FUN_000204c8、FUN_000c3f24，使用字符串 "Could not determine operating frequency"，并访问全局量 LAB_00088786，根据条件分支处理。
// 名称：FUN_000885fc
// 地址：0x885fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000885fc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xfe;
  iVar2 = FUN_0009cdea();
  if (iVar2 != 0) {
LAB_00088786:
    uVar5 = FUN_000884d8(param_1,0);
    return uVar5;
  }
  if (*(char *)(param_1[3] + 0x19) != '\0') {
    if (*(char *)(param_1[3] + 0x18) == '\0') {
      for (iVar2 = 0; iVar2 < param_1[0x118]; iVar2 = iVar2 + 1) {
        iVar3 = param_1[0x117] + iVar2 * 0x19c;
        if ((*(int *)(param_1[3] + 0x40) == 4) ||
           (*(int *)(param_1[3] + 0x40) == *(int *)(param_1[0x117] + iVar2 * 0x19c))) {
          for (iVar7 = 0; iVar7 < *(int *)(iVar3 + 4); iVar7 = iVar7 + 1) {
            iVar6 = *(int *)(iVar3 + 8);
            iVar8 = iVar6 + iVar7 * 0x68;
            if ((*(ushort *)(iVar6 + iVar7 * 0x68) == (ushort)*(byte *)(param_1[3] + 0x19)) &&
               (iVar6 = FUN_000c47a8(*(undefined4 *)(iVar8 + 4)), iVar6 == 0)) {
              param_1[0x11d] = *(int *)(iVar8 + 4);
              goto LAB_0008866c;
            }
          }
        }
      }
      FUN_000204c8(3,"Could not determine operating frequency");
      goto LAB_0008863e;
    }
    iVar2 = FUN_000c3f24();
    if (iVar2 < 0) {
      FUN_000204c8(3,"Could not convert op_class %u channel %u to operating frequency",
                   *(undefined1 *)(param_1[3] + 0x18),*(undefined1 *)(param_1[3] + 0x19),param_4);
      goto LAB_0008863e;
    }
    param_1[0x11d] = iVar2;
  }
LAB_0008866c:
  if (*(char *)(param_1[3] + 0x18) != '\0') {
    uVar1 = FUN_000c4ac4();
    *(undefined1 *)(param_1[3] + 0x140) = uVar1;
    iVar2 = FUN_000c47ec(*(undefined1 *)(param_1[3] + 0x18));
    if (((iVar2 != 0) && (iVar2 = FUN_000c4770(*(undefined1 *)(param_1[3] + 0x141)), 0x14 < iVar2))
       && (iVar2 = param_1[3], *(int *)(iVar2 + 0x124) == 0)) {
      iVar3 = *(byte *)(iVar2 + 0x19) - 1;
      if (iVar3 < 0) {
        iVar3 = *(byte *)(iVar2 + 0x19) + 2;
      }
      if (iVar3 << 0x1d < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = 1;
      }
      *(undefined4 *)(iVar2 + 0x124) = uVar5;
    }
  }
  iVar2 = FUN_0009d46c(param_1);
  if (iVar2 < 0) {
    FUN_000204c8(5,"Could not select hw_mode and channel. (%d)");
LAB_0008863e:
    FUN_0008812c(param_1,1);
    FUN_00020a34(*(undefined4 *)(*(int *)param_1[10] + 0x528),3,"AP-DISABLED ");
    if ((*param_1 != 0) && (*(int *)(*param_1 + 0x38) != 0)) {
      FUN_00025bcc();
    }
    return 0xffffffff;
  }
  if (iVar2 == 1) {
    pcVar4 = "Interface initialization will be completed in a callback (ACS)";
  }
  else {
    iVar2 = FUN_0009d360(param_1);
    if (((iVar2 < 0) || (iVar2 = FUN_0009d3d4(param_1), iVar2 < 0)) ||
       (iVar2 = FUN_0009d0f4(param_1), iVar2 < 0)) goto LAB_0008863e;
    if (iVar2 != 1) {
      if (*(int *)(param_1[3] + 0x7c) != 0) {
        FUN_000204c8(2,"DFS support is enabled");
      }
      goto LAB_00088786;
    }
    pcVar4 = "Interface initialization will be completed in a callback";
  }
  FUN_000204c8(2,pcVar4);
  return 0;
}
