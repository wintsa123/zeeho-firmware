// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004d6e0、FUN_0004bca4、FUN_0002cf84，操作全局量 LAB_0004da6e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004da50
// 地址：0x4da50
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004da50(int param_1,char *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;

  cVar4 = *param_2;
  if (cVar4 == -99) {
    cVar4 = param_2[0x26];
  }
  if (cVar4 == -0x62) {
    iVar3 = **(int **)(param_2 + 0x14);
  }
  else {
    if (cVar4 != 'w') goto LAB_0004da6e;
    iVar3 = *(int *)**(undefined4 **)(param_2 + 0x14);
  }
  if (1 < iVar3) {
    if ((*(uint *)(param_2 + 4) & 0x800) == 0) {
      iVar3 = *(int *)(param_2 + 0x14);
      if (param_4 != 0) {
        iVar6 = 0;
        do {
          puVar1 = (undefined4 *)(*(int *)(iVar3 + 4) + iVar6);
          iVar6 = iVar6 + 0x14;
          FUN_0004d6e0(param_1,*puVar1,param_3);
          param_3 = param_3 + 1;
        } while (iVar6 != param_4 * 0x14);
      }
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 8);
      uVar2 = FUN_0004bca4(param_1,param_2,0);
      FUN_0002cf84(uVar5,0x54,uVar2,param_3,param_4 + -1);
    }
    return;
  }
LAB_0004da6e:
  FUN_0004d6e0(param_1,param_2,param_3);
  return;
}
