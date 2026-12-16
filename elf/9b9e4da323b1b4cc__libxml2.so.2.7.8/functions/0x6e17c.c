// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0006df28、FUN_0006dee8，使用字符串 "adding node to stack"，并访问全局量 LAB_0006e1b6，根据条件分支处理。
// 名称：FUN_0006e17c
// 地址：0x6e17c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006e17c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  if (param_1 != (int *)0x0) {
    if (param_1[4] == 0) {
      if (param_1[5] == 0) {
        iVar2 = (*xmlMalloc)(0x40);
        pcVar1 = xmlMalloc;
        param_1[4] = iVar2;
        iVar2 = (*pcVar1)(0x40);
        param_1[5] = iVar2;
        if (((void *)param_1[4] == (void *)0x0) || (iVar2 == 0)) goto LAB_0006e1b6;
        memset((void *)param_1[4],0,0x40);
        memset((void *)param_1[5],0,0x40);
        param_1[3] = 0x10;
        goto LAB_0006e1e2;
      }
    }
    else if (param_1[5] != 0) {
      iVar2 = param_1[3];
      if (iVar2 != *param_1) {
LAB_0006e1e2:
        iVar2 = *param_1;
        *(undefined4 *)(param_1[4] + iVar2 * 4) = param_2;
        *(undefined4 *)(param_1[5] + iVar2 * 4) = param_3;
        *param_1 = iVar2 + 1;
        return;
      }
      iVar3 = (*xmlRealloc)(param_1[4],iVar2 << 3);
      if (iVar3 != 0) {
        param_1[4] = iVar3;
        iVar3 = (*xmlRealloc)(param_1[5],iVar2 << 3);
        if (iVar3 != 0) {
          param_1[5] = iVar3;
          param_1[3] = iVar2 << 1;
          goto LAB_0006e1e2;
        }
      }
LAB_0006e1b6:
      FUN_0006df28("adding node to stack");
      return;
    }
  }
  FUN_0006dee8("adding namespace to stack",param_2,param_3,param_4);
  return;
}
