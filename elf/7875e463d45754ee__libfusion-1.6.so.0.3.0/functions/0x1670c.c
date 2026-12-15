// 功能：实现 fusion_hash_insert：设置、写入或发送数据；调用 FUN_00016f9c、strcmp、fusion_shcalloc、direct_calloc、fusion_hash_should_resize，使用字符串 "fusion_hash_insert"，并访问全局量 LAB_00016746，根据条件分支处理。
// 名称：fusion_hash_insert
// 地址：0x1670c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_hash_insert(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  int extraout_r1_00;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  if (*(int *)(param_1 + 8) == 1) {
    iVar4 = (int)*param_2;
    uVar1 = 1;
    pcVar2 = param_3;
    if (iVar4 != 0) {
      iVar5 = (int)param_2[1];
      pcVar2 = param_2 + 1;
      uVar1 = 0;
      if (iVar5 != 0) {
        do {
          iVar4 = iVar4 * 0x1f + iVar5;
          pcVar2 = pcVar2 + 1;
          iVar5 = (int)*pcVar2;
        } while (iVar5 != 0);
        uVar1 = 0;
      }
    }
    FUN_00016f9c(iVar4,*(undefined4 *)(param_1 + 0x10),pcVar2,uVar1,param_4);
    piVar6 = (int *)(*(int *)(param_1 + 0x18) + extraout_r1_00 * 4);
    for (puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x18) + extraout_r1_00 * 4);
        puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[2]) {
      iVar4 = strcmp((char *)*puVar3,param_2);
      if (iVar4 == 0) goto LAB_00016746;
      piVar6 = puVar3 + 2;
    }
  }
  else {
    FUN_00016f9c(param_2,*(undefined4 *)(param_1 + 0x10),param_3,*(int *)(param_1 + 8),param_4);
    piVar6 = (int *)(*(int *)(param_1 + 0x18) + extraout_r1 * 4);
    for (puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x18) + extraout_r1 * 4);
        puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[2]) {
      if (param_2 == (char *)*puVar3) goto LAB_00016746;
      piVar6 = puVar3 + 2;
    }
  }
LAB_00016768:
  if (*(char *)(param_1 + 4) == '\0') {
    puVar3 = (undefined4 *)fusion_shcalloc(*(undefined4 *)(param_1 + 0x1c),1,0xc);
    *piVar6 = (int)puVar3;
  }
  else {
    puVar3 = (undefined4 *)direct_calloc(1,0xc);
    *piVar6 = (int)puVar3;
  }
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = param_2;
    iVar4 = *(int *)(param_1 + 0x14);
    *(char **)(*piVar6 + 4) = param_3;
    *(int *)(param_1 + 0x14) = iVar4 + 1;
    iVar4 = fusion_hash_should_resize(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    fusion_hash_resize(param_1);
    return 0;
  }
  uVar1 = 0x192fa3b2;
  if (*(char *)(param_1 + 4) == '\0') {
    uVar1 = 0x192fa3b3;
  }
  return uVar1;
LAB_00016746:
  if (*piVar6 != 0) {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3ab;
    }
    direct_messages_bug("fusion_hash_insert","hash.c",0x143,"key already exists");
    return 0x192fa3ab;
  }
  goto LAB_00016768;
}
