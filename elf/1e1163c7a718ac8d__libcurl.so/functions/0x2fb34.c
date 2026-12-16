// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bd58、FUN_00020dc4、SBORROW4、FUN_00050654、CARRY4，使用字符串 "Could not seek stream"，并访问全局量 LAB_0002fc20，根据条件分支处理。
// 名称：FUN_0002fb34
// 地址：0x2fb34
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fb34(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  if (param_3 != 4 && param_3 != 1) {
    return 0;
  }
  puVar4 = (uint *)(param_1 + 0xa88);
  uVar1 = *puVar4;
  iVar2 = *(int *)(param_1 + 0xa8c);
  if (uVar1 == 0 && iVar2 == 0) {
    return 0;
  }
  if (iVar2 < 0) {
    puVar4[0] = 0;
    puVar4[1] = 0;
    return 0;
  }
  if (*(int *)(param_1 + 0x848) != 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x1dc) != 0) {
    FUN_0003bd58(param_1,1);
    iVar2 = (**(code **)(param_2 + 0x1dc))
                      (*(undefined4 *)(param_2 + 0x1e0),*(code **)(param_2 + 0x1dc),*puVar4,
                       *(undefined4 *)(param_1 + 0xa8c),0);
    FUN_0003bd58(param_1,0);
    if (iVar2 == 0) goto LAB_0002fc20;
    if (iVar2 != 2) {
      FUN_00020dc4(param_1,"Could not seek stream");
      return 0x1a;
    }
    uVar1 = *puVar4;
    iVar2 = *(int *)(param_1 + 0xa8c);
  }
  uVar5 = 0;
  iVar6 = 0;
  do {
    iVar2 = (iVar2 - iVar6) - (uint)(uVar1 < uVar5);
    uVar3 = *(uint *)(param_1 + 0x470);
    bVar7 = uVar3 < uVar1 - uVar5;
    if ((int)(-(uint)bVar7 - iVar2) < 0 == (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar7))) {
      uVar3 = FUN_00050654();
    }
    uVar1 = (**(code **)(param_1 + 0xac8))
                      (*(undefined4 *)(param_1 + 0x7d8),1,uVar3,*(undefined4 *)(param_1 + 0xacc));
    bVar7 = CARRY4(uVar5,uVar1);
    uVar5 = uVar5 + uVar1;
    iVar6 = iVar6 + (uint)bVar7;
    if (uVar1 == 0 || uVar3 < uVar1) {
      FUN_00020dc4(param_1,"Could only read %lld bytes from the input",uVar5,iVar6);
      return 0x1a;
    }
    uVar1 = *puVar4;
    iVar2 = *(int *)(param_1 + 0xa8c);
  } while ((int)((iVar6 - iVar2) - (uint)(uVar5 < uVar1)) < 0 !=
           (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)(uVar5 < uVar1))));
LAB_0002fc20:
  uVar1 = *(uint *)(param_1 + 0xac0);
  if ((int)(uint)(uVar1 == 0) <= *(int *)(param_1 + 0xac4)) {
    uVar5 = uVar1 - *puVar4;
    iVar2 = (*(int *)(param_1 + 0xac4) - *(int *)(param_1 + 0xa8c)) - (uint)(uVar1 < *puVar4);
    *(uint *)(param_1 + 0xac0) = uVar5;
    *(int *)(param_1 + 0xac4) = iVar2;
    if (iVar2 < (int)(uint)(uVar5 == 0)) {
      FUN_00020dc4(param_1,"File already completely uploaded");
      return 0x12;
    }
  }
  return 0;
}
