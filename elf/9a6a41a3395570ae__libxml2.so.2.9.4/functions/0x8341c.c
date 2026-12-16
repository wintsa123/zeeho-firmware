// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00083190、FUN_000833c8，使用字符串 "add state: state is NULL"，并访问全局量 LAB_00083486，根据条件分支处理。
// 名称：FUN_0008341c
// 地址：0x8341c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008341c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;

  if (param_2 == 0) {
    pcVar3 = "add state: state is NULL";
  }
  else {
    if (param_4 != 0) {
      iVar2 = *(int *)(param_2 + 0x18);
      if (-1 < iVar2 + -1) {
        iVar5 = iVar2 * 0x14 + *(int *)(param_2 + 0x1c);
        iVar4 = iVar2 + -1;
        do {
          while (((iVar1 = iVar4 + -1, *(int *)(iVar5 + -0x14) == param_3 &&
                  (*(int *)(iVar5 + -0x10) == *(int *)(param_4 + 0x10))) &&
                 (*(int *)(iVar5 + -0xc) == param_5))) {
            if (*(int *)(iVar5 + -8) == param_6) {
              return;
            }
            bVar7 = iVar4 == 0;
            iVar5 = iVar5 + -0x14;
            iVar4 = iVar1;
            if (bVar7) goto LAB_00083486;
          }
          iVar5 = iVar5 + -0x14;
          iVar4 = iVar1;
        } while (iVar1 != -1);
      }
LAB_00083486:
      iVar4 = *(int *)(param_2 + 0x14);
      if (iVar4 == 0) {
        *(undefined4 *)(param_2 + 0x14) = 8;
        iVar4 = (*xmlMalloc)(0xa0);
        *(int *)(param_2 + 0x1c) = iVar4;
        if (iVar4 == 0) {
          FUN_00083190(param_1,"adding transition");
          *(undefined4 *)(param_2 + 0x14) = 0;
          return;
        }
        iVar2 = *(int *)(param_2 + 0x18);
      }
      else if (iVar2 < iVar4) {
        iVar4 = *(int *)(param_2 + 0x1c);
      }
      else {
        *(int *)(param_2 + 0x14) = iVar4 * 2;
        iVar4 = (*xmlRealloc)(*(undefined4 *)(param_2 + 0x1c),iVar4 * 0x28);
        if (iVar4 == 0) {
          FUN_00083190(param_1,"adding transition");
          *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) / 2;
          return;
        }
        iVar2 = *(int *)(param_2 + 0x18);
        *(int *)(param_2 + 0x1c) = iVar4;
      }
      uVar6 = *(undefined4 *)(param_4 + 0x10);
      iVar1 = *(int *)(param_4 + 0x20);
      iVar5 = iVar4 + iVar2 * 0x14;
      *(int *)(iVar4 + iVar2 * 0x14) = param_3;
      *(undefined4 *)(iVar5 + 4) = uVar6;
      *(int *)(iVar5 + 8) = param_5;
      *(int *)(iVar5 + 0xc) = param_6;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      uVar6 = *(undefined4 *)(param_2 + 0x10);
      *(int *)(param_2 + 0x18) = iVar2 + 1;
      if (iVar1 == 0) {
        *(undefined4 *)(param_4 + 0x20) = 8;
        iVar4 = (*xmlMalloc)(0x20);
        *(int *)(param_4 + 0x28) = iVar4;
        if (iVar4 == 0) {
          FUN_00083190(param_1,"adding transition");
          *(undefined4 *)(param_4 + 0x20) = 0;
          return;
        }
        iVar2 = *(int *)(param_4 + 0x24);
      }
      else {
        iVar2 = *(int *)(param_4 + 0x24);
        if (iVar2 < iVar1) {
          iVar4 = *(int *)(param_4 + 0x28);
        }
        else {
          *(int *)(param_4 + 0x20) = iVar1 << 1;
          iVar4 = (*xmlRealloc)(*(undefined4 *)(param_4 + 0x28),iVar1 << 3);
          if (iVar4 == 0) {
            FUN_00083190(param_1,"adding transition");
            *(int *)(param_4 + 0x20) = *(int *)(param_4 + 0x20) / 2;
            return;
          }
          iVar2 = *(int *)(param_4 + 0x24);
          *(int *)(param_4 + 0x28) = iVar4;
        }
      }
      *(undefined4 *)(iVar4 + iVar2 * 4) = uVar6;
      *(int *)(param_4 + 0x24) = *(int *)(param_4 + 0x24) + 1;
      return;
    }
    pcVar3 = "add state: target is NULL";
  }
  *(undefined4 *)(param_1 + 8) = 0x5aa;
  FUN_000833c8(param_1,pcVar3);
  return;
}
