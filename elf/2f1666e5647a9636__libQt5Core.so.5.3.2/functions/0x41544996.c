// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_415492c2、FUN_4154a2e8，操作全局量 LAB_41544b88，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41544996
// 地址：0x41544996
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41544996(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int local_1c;

  local_1c = param_2;
  iVar3 = FUN_4154a2e4(param_2);
  local_1c = FUN_4154a2fc(param_2,2);
  if (local_1c != 0) {
    return local_1c;
  }
  iVar6 = *(int *)(param_2 + 4);
  *(int *)(param_2 + 4) = iVar6 + 2;
  *param_1 = *(undefined1 *)(iVar6 + 1);
  FUN_4154a32c(param_2);
  switch(*param_1) {
  case 1:
    iVar3 = FUN_4154a2fc(param_2,4);
    if (iVar3 != 0) {
      return iVar3;
    }
    puVar7 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar7 + 2;
    *(ushort *)(param_1 + 4) = CONCAT11(*puVar7,puVar7[1]);
    *(undefined1 **)(param_2 + 4) = puVar7 + 4;
    *(ushort *)(param_1 + 6) = CONCAT11(puVar7[2],puVar7[3]);
    break;
  case 2:
    iVar3 = FUN_4154a2fc(param_2,6);
    if (iVar3 != 0) {
      return iVar3;
    }
    puVar7 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar7 + 2;
    *(ushort *)(param_1 + 4) = CONCAT11(*puVar7,puVar7[1]);
    *(undefined1 **)(param_2 + 4) = puVar7 + 4;
    *(ushort *)(param_1 + 6) = CONCAT11(puVar7[2],puVar7[3]);
    *(undefined1 **)(param_2 + 4) = puVar7 + 6;
    *(ushort *)(param_1 + 8) = CONCAT11(puVar7[4],puVar7[5]);
    break;
  case 3:
    local_1c = FUN_4154a2fc(param_2,6);
    if (local_1c != 0) {
      return local_1c;
    }
    puVar7 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar7 + 2;
    *(ushort *)(param_1 + 4) = CONCAT11(*puVar7,puVar7[1]);
    *(undefined1 **)(param_2 + 4) = puVar7 + 4;
    *(ushort *)(param_1 + 6) = CONCAT11(puVar7[2],puVar7[3]);
    *(undefined1 **)(param_2 + 4) = puVar7 + 6;
    uVar1 = puVar7[4];
    uVar2 = puVar7[5];
    FUN_4154a32c(param_2);
    if (CONCAT11(uVar1,uVar2) != 0) {
      puVar4 = (undefined4 *)FUN_415492c2(0x18,&local_1c);
      *(undefined4 **)(param_1 + 8) = puVar4;
      if (local_1c != 0) {
        return local_1c;
      }
      *puVar4 = 0;
      puVar4[1] = 0;
      uVar5 = FUN_4154a2e4(param_2);
      local_1c = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar1,uVar2) + iVar3);
      if ((local_1c != 0) ||
         (local_1c = FUN_4154a13e(*(undefined4 *)(param_1 + 8),param_2), local_1c != 0))
      goto LAB_41544b88;
      local_1c = FUN_4154a2e8(param_2,uVar5);
    }
    local_1c = FUN_4154a2fc(param_2,2);
    if (local_1c == 0) {
      puVar7 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar7 + 2;
      uVar1 = *puVar7;
      uVar2 = puVar7[1];
      FUN_4154a32c(param_2);
      if (CONCAT11(uVar1,uVar2) == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 8) == 0) {
        puVar4 = (undefined4 *)FUN_415492c2(0x18,&local_1c);
        *(undefined4 **)(param_1 + 8) = puVar4;
        if (local_1c != 0) {
          return local_1c;
        }
        *puVar4 = 0;
        puVar4[1] = 0;
      }
      uVar5 = FUN_4154a2e4(param_2);
      local_1c = FUN_4154a2e8(param_2,iVar3 + (uint)CONCAT11(uVar1,uVar2));
      if ((local_1c == 0) &&
         (local_1c = FUN_4154a13e(*(int *)(param_1 + 8) + 4,param_2), local_1c == 0)) {
        FUN_4154a2e8(param_2,uVar5);
        return 0;
      }
    }
    if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
      FUN_4154a236(**(undefined4 **)(param_1 + 8));
    }
LAB_41544b88:
    if (*(int *)(param_1 + 8) != 0) {
      FUN_415492fe();
      *(undefined4 *)(param_1 + 8) = 0;
    }
    return local_1c;
  case 4:
    iVar3 = FUN_4154a2fc(param_2,4);
    if (iVar3 != 0) {
      return iVar3;
    }
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
    break;
  default:
    iVar3 = FUN_41549306(0x157f);
    return iVar3;
  }
  local_1c = 0;
  FUN_4154a32c(param_2);
  return 0;
}
