// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41bf9ec8、DAT_41bf9ca4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af62c4
// 地址：0x41af62c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af62c4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int local_204c;
  int local_2048;
  int local_2044;
  undefined1 auStack_2028 [8196];

  iVar1 = *(int *)(param_2 + 0x20) * 0x1c;
  iVar4 = *(int *)(param_1 + 0x20);
  iVar2 = iVar4 * 0x1c;
  local_204c = *(int *)(param_2 + 0x1c);
  local_2048 = *(int *)(param_1 + 0x1c);
  pcVar5 = *(code **)(&DAT_41bf9ec8 + *(int *)(&DAT_41bf9ca4 + iVar1) * 4);
  pcVar6 = *(code **)(&DAT_41bf9eac + *(int *)(&DAT_41bf9ca4 + iVar2) * 4);
  for (local_2044 = 0; local_2044 < *(int *)(param_2 + 8); local_2044 = local_2044 + 1) {
    for (iVar8 = 0; iVar8 < *(int *)(param_2 + 4); iVar8 = iVar8 + iVar7) {
      iVar7 = *(int *)(param_2 + 4) - iVar8;
      if (0x7ff < iVar7) {
        iVar7 = 0x800;
      }
      uVar3 = (*pcVar5)(auStack_2028,local_204c,iVar8,iVar7);
      uVar3 = (**(code **)(&DAT_41bf9ca8 + iVar1))(auStack_2028,uVar3,iVar7,&DAT_41bf9c98 + iVar1,0)
      ;
      uVar3 = (**(code **)(&DAT_41bf9cac + iVar4 * 0x1c))
                        (auStack_2028,uVar3,iVar7,&DAT_41bf9c98 + iVar2,0);
      (*pcVar6)(local_2048,uVar3,iVar8,iVar7);
    }
    local_204c = local_204c + *(int *)(param_2 + 0x24);
    local_2048 = local_2048 + *(int *)(param_1 + 0x24);
  }
  return;
}
