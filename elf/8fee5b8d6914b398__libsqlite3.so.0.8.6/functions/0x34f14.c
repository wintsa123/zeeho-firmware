// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0001e6b4、FUN_00034e6c、FUN_000219c0、FUN_00031f9c，使用字符串 "unable to delete/modify user-function due to …"，并访问全局量 LAB_00035016，根据条件分支处理。
// 名称：FUN_00034f14
// 地址：0x34f14
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00034f14(int param_1,char *param_2,int param_3,ushort param_4,undefined4 param_5,int param_6
                ,int param_7,int param_8,int *param_9)

{
  size_t sVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  ushort uVar5;
  int local_30;

  if (param_2 != (char *)0x0) {
    if (param_6 == 0) {
      if ((param_8 != 0 && param_7 == 0) || (param_8 == 0 && param_7 != 0)) goto LAB_00035016;
    }
    else if (param_8 != 0 || param_7 != 0) goto LAB_00035016;
    if ((param_3 + 1U < 0x81) && (sVar1 = strlen(param_2), (sVar1 & 0x3fffff00) == 0)) {
      uVar5 = param_4 & 7;
      param_4 = param_4 & 0x800;
      if (uVar5 == 4) {
        uVar5 = 2;
      }
      else if (uVar5 == 5) {
        iVar4 = FUN_00034f14(param_1,param_2,param_3,param_4 | 1,param_5,param_6,param_7,param_8,
                             param_9);
        if ((iVar4 != 0) ||
           (iVar4 = FUN_00034f14(param_1,param_2,param_3,param_4 | 2,param_5,param_6,param_7,param_8
                                 ,param_9), iVar4 != 0)) {
          return iVar4;
        }
        uVar5 = 3;
      }
      pcVar2 = (char *)FUN_0001e6b4(param_1,param_2,param_3,uVar5,0);
      if (((pcVar2 != (char *)0x0) && ((*(ushort *)(pcVar2 + 2) & 3) == uVar5)) &&
         (*pcVar2 == param_3)) {
        if (*(int *)(param_1 + 0x9c) != 0) {
          FUN_00034e6c(param_1,5,"unable to delete/modify user-function due to active statements",
                       uVar5);
          return 5;
        }
        for (iVar4 = *(int *)(param_1 + 4); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
          *(byte *)(iVar4 + 0x90) = *(byte *)(iVar4 + 0x90) | 1;
        }
      }
      puVar3 = (undefined1 *)FUN_0001e6b4(param_1,param_2,param_3,uVar5,1);
      if (puVar3 == (undefined1 *)0x0) {
        local_30 = 7;
      }
      else {
        FUN_000219c0(param_1,*(undefined4 *)(puVar3 + 0x18));
        if (param_9 != (int *)0x0) {
          *param_9 = *param_9 + 1;
        }
        if (param_6 == 0) {
          param_6 = param_7;
        }
        *(int **)(puVar3 + 0x18) = param_9;
        *(int *)(puVar3 + 0xc) = param_6;
        *(int *)(puVar3 + 0x10) = param_8;
        *puVar3 = (char)param_3;
        *(undefined4 *)(puVar3 + 4) = param_5;
        *(ushort *)(puVar3 + 2) = *(ushort *)(puVar3 + 2) & 3 | param_4;
        local_30 = 0;
      }
      return local_30;
    }
  }
LAB_00035016:
  iVar4 = FUN_00031f9c(&LAB_000220c0_1);
  return iVar4;
}
