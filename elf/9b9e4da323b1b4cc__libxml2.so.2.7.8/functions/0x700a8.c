// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fe58、FUN_00070054，使用字符串 "add state: state is NULL"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000700a8
// 地址：0x700a8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000700a8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    pcVar1 = "add state: state is NULL";
  }
  else {
    if (param_4 != 0) {
      iVar2 = *(int *)(param_2 + 0x14);
      do {
        iVar2 = iVar2 + -1;
        if (iVar2 < 0) {
          iVar2 = *(int *)(param_2 + 0x10);
          if (iVar2 == 0) {
            *(undefined4 *)(param_2 + 0x10) = 8;
            iVar2 = (*xmlMalloc)(0xa0);
            *(int *)(param_2 + 0x18) = iVar2;
            if (iVar2 == 0) {
              FUN_0006fe58(param_1,"adding transition");
              *(undefined4 *)(param_2 + 0x10) = 0;
              return;
            }
          }
          else if (iVar2 <= *(int *)(param_2 + 0x14)) {
            *(int *)(param_2 + 0x10) = iVar2 * 2;
            iVar2 = (*xmlRealloc)(*(undefined4 *)(param_2 + 0x18),iVar2 * 0x28);
            if (iVar2 == 0) {
              FUN_0006fe58(param_1,"adding transition");
              *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) / 2;
              return;
            }
            *(int *)(param_2 + 0x18) = iVar2;
          }
          iVar5 = *(int *)(param_2 + 0x14);
          iVar3 = iVar5 * 0x14;
          iVar2 = *(int *)(param_2 + 0x18) + iVar3;
          *(int *)(*(int *)(param_2 + 0x18) + iVar3) = param_3;
          uVar4 = *(undefined4 *)(param_4 + 0xc);
          *(int *)(iVar2 + 0xc) = param_6;
          uVar6 = *(undefined4 *)(param_2 + 0xc);
          *(undefined4 *)(iVar2 + 4) = uVar4;
          *(int *)(iVar2 + 8) = param_5;
          *(undefined4 *)(iVar2 + 0x10) = 0;
          iVar2 = *(int *)(param_4 + 0x1c);
          *(int *)(param_2 + 0x14) = iVar5 + 1;
          if (iVar2 == 0) {
            *(undefined4 *)(param_4 + 0x1c) = 8;
            iVar2 = (*xmlMalloc)(0x20);
            *(int *)(param_4 + 0x24) = iVar2;
            if (iVar2 == 0) {
              FUN_0006fe58(param_1,"adding transition");
              *(undefined4 *)(param_4 + 0x1c) = 0;
              return;
            }
          }
          else if (iVar2 <= *(int *)(param_4 + 0x20)) {
            *(int *)(param_4 + 0x1c) = iVar2 << 1;
            iVar2 = (*xmlRealloc)(*(undefined4 *)(param_4 + 0x24),iVar2 << 3);
            if (iVar2 == 0) {
              FUN_0006fe58(param_1,"adding transition");
              *(int *)(param_4 + 0x1c) = *(int *)(param_4 + 0x1c) / 2;
              return;
            }
            *(int *)(param_4 + 0x24) = iVar2;
          }
          *(undefined4 *)(*(int *)(param_4 + 0x24) + *(int *)(param_4 + 0x20) * 4) = uVar6;
          *(int *)(param_4 + 0x20) = *(int *)(param_4 + 0x20) + 1;
          return;
        }
        iVar3 = *(int *)(param_2 + 0x18) + iVar2 * 0x14;
      } while ((((*(int *)(*(int *)(param_2 + 0x18) + iVar2 * 0x14) != param_3) ||
                (*(int *)(iVar3 + 4) != *(int *)(param_4 + 0xc))) ||
               (*(int *)(iVar3 + 8) != param_5)) || (*(int *)(iVar3 + 0xc) != param_6));
      return;
    }
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    pcVar1 = "add state: target is NULL";
  }
  FUN_00070054(param_1,pcVar1,param_3,param_4);
  return;
}
