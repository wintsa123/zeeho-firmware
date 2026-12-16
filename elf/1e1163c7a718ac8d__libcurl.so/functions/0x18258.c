// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00050620，操作全局量 DAT_00075880、DAT_0007587c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018258
// 地址：0x18258
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * FUN_00018258(char *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6)

{
  undefined2 uVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;

  piVar2 = (int *)(*DAT_00075880)(0x30,1,param_3,DAT_00075880,param_4);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  sVar3 = strlen(param_1);
  iVar4 = (*DAT_0007587c)(param_1);
  *piVar2 = iVar4;
  iVar5 = 0;
  if (iVar4 != 0) {
    if (sVar3 == 0) {
      iVar5 = (*DAT_0007587c)(param_2);
      piVar2[3] = iVar5;
    }
    else {
      if (param_1[sVar3 - 1] == '.') {
        *(undefined1 *)(iVar4 + (sVar3 - 1)) = 0;
      }
      iVar5 = (*DAT_0007587c)(param_2);
      piVar2[3] = iVar5;
    }
    if (iVar5 != 0) {
      piVar2[2] = param_3;
      piVar2[5] = param_4;
      uVar1 = FUN_00050620(param_5);
      *(undefined2 *)(piVar2 + 1) = uVar1;
      uVar1 = FUN_00050620(param_6);
      *(undefined2 *)(piVar2 + 4) = uVar1;
      return piVar2;
    }
    iVar5 = *piVar2;
  }
  (*DAT_00075874)(iVar5);
  (*DAT_00075874)(piVar2[3]);
  (*DAT_00075874)(piVar2);
  return (int *)0x0;
}
