// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e5ca0、FUN_415729f4、FUN_41572874、FUN_414d5462、FUN_414e7a48，操作全局量 LAB_4157c17c、LAB_4157c192，根据条件分支处理，包含循环遍历。
// 名称：FUN_4157c128
// 地址：0x4157c128
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_4157c128(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 *puVar1;
  int *piVar2;
  QHashData *pQVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_44;
  int local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  int *local_34;
  undefined4 *local_30;
  undefined4 *puStack_2c;

  FUN_414e5ca0(param_1,param_3);
  FUN_415729f4(&local_34,param_1);
  do {
    if (local_30 == (undefined4 *)(*local_34 + 0x10 + *(int *)(*local_34 + 0xc) * 4)) {
      FUN_41572874(&local_34);
      return param_1;
    }
    local_44 = *local_30;
    puStack_2c = local_30;
    local_30 = local_30 + 1;
    FUN_414d5462();
    if (*(int *)(*(int *)(param_2 + 0xc) + 0xc) == 0) {
LAB_4157c17c:
      iVar6 = 0;
    }
    else {
      FUN_414e7a48(param_2 + 0xc);
      puVar1 = (undefined4 *)FUN_414e79c6(param_2 + 0xc,(QString *)&local_44,0);
      puVar4 = (undefined4 *)*puVar1;
      if (puVar4 == *(undefined4 **)(param_2 + 0xc)) goto LAB_4157c17c;
      iVar6 = puVar4[3];
      uVar7 = *puVar4;
      FUN_414d7bdc(puVar4 + 2);
      QHashData::freeNode(*(QHashData **)(param_2 + 0xc),puVar4);
      *puVar1 = uVar7;
      pQVar3 = *(QHashData **)(param_2 + 0xc);
      *(int *)(pQVar3 + 0xc) = *(int *)(pQVar3 + 0xc) + -1;
      QHashData::hasShrunk(pQVar3);
    }
    local_40 = iVar6;
    if (*(int *)(*(int *)(param_2 + 0x10) + 0xc) == 0) {
LAB_4157c192:
      local_3c = QArrayData::shared_null;
    }
    else {
      FUN_4157c7bc(param_2 + 0x10);
      piVar2 = (int *)FUN_4156f534(param_2 + 0x10,&local_40,0);
      if (*piVar2 == *(int *)(param_2 + 0x10)) goto LAB_4157c192;
      local_38 = *(undefined1 **)(*piVar2 + 0xc);
      FUN_414d5462();
      piVar5 = (int *)*piVar2;
      iVar6 = *piVar5;
      FUN_414d7bdc(piVar5 + 3);
      QHashData::freeNode(*(QHashData **)(param_2 + 0x10),piVar5);
      *piVar2 = iVar6;
      pQVar3 = *(QHashData **)(param_2 + 0x10);
      *(int *)(pQVar3 + 0xc) = *(int *)(pQVar3 + 0xc) + -1;
      QHashData::hasShrunk(pQVar3);
      local_3c = local_38;
      local_38 = QArrayData::shared_null;
      FUN_414d7bdc(&local_38);
    }
    if ((*(int *)(local_3c + 4) != 0) &&
       (iVar6 = operator==((QString *)&local_3c,(QString *)&local_44), iVar6 != 0)) {
      iVar6 = local_40;
      if (local_40 < 0) {
        iVar6 = -local_40;
      }
      inotify_rm_watch(*(int *)(param_2 + 8),iVar6);
      FUN_41572992(&local_34);
      if (local_40 < 0) {
        uVar7 = param_5;
      }
      else {
        uVar7 = param_4;
      }
      FUN_415728d4(uVar7,(QString *)&local_44);
    }
    FUN_414d7bdc((QString *)&local_3c);
    FUN_414d7bdc((QString *)&local_44);
  } while( true );
}
