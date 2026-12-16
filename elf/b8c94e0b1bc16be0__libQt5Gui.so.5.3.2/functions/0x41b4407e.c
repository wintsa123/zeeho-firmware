// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b274d2、FUN_41b44f24、FUN_41b44f42、FUN_41b44e36、QListData::insert，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b4407e
// 地址：0x41b4407e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4407e(int param_1,short param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  int iStack_1c;

  *(undefined1 *)(param_1 + 0x70) = 1;
  if (*(char *)(param_1 + 0x71) == '\0') {
    if (param_2 == -0x230) {
      iVar5 = *(int *)(param_1 + 0x40) + 0x98;
      uVar1 = FUN_41b274d2(iVar5,param_3,0);
      iVar6 = param_1 + 0x5c;
      local_20 = uVar1;
      iStack_1c = iVar5;
      FUN_41b44f24(&local_30,iVar6);
      FUN_41b44f42(&local_2c,iVar6);
      local_28 = local_30;
      local_24 = local_2c;
      FUN_41b44e36(&local_34,&local_28,&local_24,&local_20,0);
      puVar4 = *(uint **)(param_1 + 0x5c);
      if (*puVar4 < 2) {
        puVar2 = (undefined4 *)QListData::insert(iVar6);
      }
      else {
        puVar2 = (undefined4 *)FUN_41aeb208(iVar6,local_34 - (int)(puVar4 + puVar4[2] + 4) >> 2,1);
      }
      *puVar2 = param_3;
      if ((*(int *)(param_1 + 0x48) == 0) ||
         (uVar3 = FUN_41b274d2(*(int *)(param_1 + 0x40) + 0x98,*(int *)(param_1 + 0x48),0),
         uVar1 < uVar3)) {
        *(undefined4 *)(param_1 + 0x48) = param_3;
      }
    }
    else {
      FUN_41b25e5e();
    }
  }
  return;
}
